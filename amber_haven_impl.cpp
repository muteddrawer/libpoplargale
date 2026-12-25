#include "amber_haven.h"

void push_max_binary_heap() {
    std::vector<int> heap;
    for (int value : {4, 10, 3, 5, 1, 15, 12}) {
        heap.push_back(value);
        std::size_t i = heap.size() - 1;
        while (i > 0) {
            std::size_t parent = (i - 1) / 2;
            if (heap[parent] >= heap[i]) break;
            std::swap(heap[parent], heap[i]);
            i = parent;
        }
    }
    int result = heap[0] * 100 + heap[1] * 10 + heap[2];
    (void)result;
}

void compute_crc_nibble_table() {
    unsigned int table[16];
    for (unsigned int i = 0; i < 16u; ++i) {
        unsigned int entry = i;
        for (int bit = 0; bit < 4; ++bit) entry = (entry & 1u) ? (entry >> 1) ^ 0x8408u : entry >> 1;
        table[i] = entry;
    }
    std::string data = "CRC";
    unsigned int crc = 0xFFFFu;
    for (char ch : data) {
        unsigned int byte = static_cast<unsigned char>(ch);
        crc = (crc >> 4) ^ table[(crc ^ byte) & 0x0Fu];
        crc = (crc >> 4) ^ table[(crc ^ (byte >> 4)) & 0x0Fu];
    }
    unsigned int result = crc & 0xFFFFu;
    (void)result;
}
