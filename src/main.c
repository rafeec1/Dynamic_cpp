#include <stddef.h>
#include <stdint.h>
#include <stdio.h>


size_t byte_compress(uint8_t *data_ptr, size_t data_size)
{
    size_t read = 0;
    size_t write = 0;

    while (read < data_size) {
        uint8_t value = data_ptr[read];
        size_t count = 1;

        // Count matching bytes, up to the one-byte count limit. 
        while (count < 255 && count < data_size - read && data_ptr[read + count] == value) {
            count++;        // count how many consecutive identical bytes are there, up to 255
                            // 255 = 0xFF, the largest value held in a byte
        }

        read += count;      // move index by how many repetitions read

        if (count == 1) {
            data_ptr[write] = value;                        // if byte only occurs once, write it down as is
                                                            // in the appropriate write index, always less than read
            write++;
        } else {
            data_ptr[write] = (uint8_t)(value | 0x80u);     // write a 1 to the MSB to indicate it was compressed
                                                            // and write the modified value
            write++;
            data_ptr[write] = (uint8_t)count;               // immediately after write how many times that byte was repeated 
            write++;
        }
    }

    return write;
}

int main(void)
{
    uint8_t data[] = {
        0x03, 0x74, 0x04, 0x04, 0x04, 0x35, 0x35, 0x64,
        0x64, 0x64, 0x64, 0x00, 0x00, 0x00, 0x00, 0x00,
        0x56, 0x45, 0x56, 0x56, 0x56, 0x09, 0x09, 0x09
    };

    size_t new_size = byte_compress(data, sizeof(data));
    printf("Compressed size: %zu bytes\n", new_size);

    for (size_t i = 0; i < new_size; i++) {
        printf("%02X ", (unsigned int)data[i]);
    }
    printf("\n");
    
    return 0;
}