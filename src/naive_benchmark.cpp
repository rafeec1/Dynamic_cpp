#include "naive.hpp"

#include <chrono>
#include <iomanip>
#include <iostream>
#include <numeric>
#include <string>

int main(int argc, char* argv[])
{
    if (argc == 2 && std::string(argv[1]) == "--check") {
        Naive left(2, 3, {1, 2, 3, 4, 5, 6});
        Matrix right(3, 2, {7, 8, 9, 10, 11, 12});
        Matrix result = left.matMul(right);
        std::cout << result.getRows() << ' ' << result.getCols();
        for (double value : result.getValues()) {
            std::cout << ' ' << value;
        }
        std::cout << '\n';
        return 0;
    }

    if (argc != 1) {
        std::cerr << "Usage: naive_benchmark [--check]\n";
        return 1;
    }

    const int size = 256;
    Naive left(size, size, std::vector<double>(size * size, 1.0));
    Matrix right(size, size, std::vector<double>(size * size, 2.0));

    const auto start = std::chrono::steady_clock::now();
    Matrix result = left.matMul(right);
    const auto end = std::chrono::steady_clock::now();

    const auto values = result.getValues();
    const double checksum = std::accumulate(values.begin(), values.end(), 0.0);
    const std::chrono::duration<double, std::milli> elapsed = end - start;
    std::cout << std::fixed << std::setprecision(6)
              << elapsed.count() << ' ' << checksum << '\n';
}
