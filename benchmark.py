import argparse
from pathlib import Path
from statistics import median
from subprocess import check_output


def main():
    parser = argparse.ArgumentParser(description="Check and time naive C++ matrix multiplication.")
    parser.add_argument("executable", type=Path, help="Path to the built naive_benchmark executable")
    args = parser.parse_args()
    executable = str(args.executable.resolve())

    # First two numbers are the output dimensions, followed by the row-major values.
    actual = [float(value) for value in check_output([executable, "--check"], text=True).split()]
    expected = [2, 2, 58, 64, 139, 154]
    if actual != expected:
        raise SystemExit(f"Correctness check failed: expected {expected}, got {actual}")
    print("Correctness check passed (2 x 3 multiplied by 3 x 2).")

    size = 256
    runs = 5
    # Every output cell sums 256 products of 1 * 2.
    expected_checksum = size * size * (2 * size)
    times = []
    for _ in range(runs):
        elapsed_ms, checksum = map(float, check_output([executable], text=True).split())
        if checksum != expected_checksum:
            raise SystemExit(f"Unexpected benchmark checksum: {checksum}")
        times.append(elapsed_ms)

    print(f"{size} x {size} matrices: {median(times):.3f} ms median over {runs} runs.")


if __name__ == "__main__":
    main()
