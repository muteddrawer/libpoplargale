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

void xor_checksum() {
    int values[4] = {12, 7, 25, 40};
    int checksum = 0;
    for (int i = 0; i < 4; ++i) checksum ^= values[i];
    (void)checksum;
}

void check_banker_safe_state() {
    std::vector<std::vector<int>> allocation = {{0, 1, 0}, {2, 0, 0}, {3, 0, 2}, {2, 1, 1}, {0, 0, 2}};
    std::vector<std::vector<int>> maximum = {{7, 5, 3}, {3, 2, 2}, {9, 0, 2}, {2, 2, 2}, {4, 3, 3}};
    std::vector<int> available = {3, 3, 2};
    std::vector<bool> finished(allocation.size(), false);
    std::vector<int> sequence;
    for (bool progress = true; progress;) {
        progress = false;
        for (std::size_t p = 0; p < allocation.size(); ++p) {
            bool fits = !finished[p];
            for (std::size_t r = 0; fits && r < available.size(); ++r) fits = maximum[p][r] - allocation[p][r] <= available[r];
            if (!fits) continue;
            for (std::size_t r = 0; r < available.size(); ++r) available[r] += allocation[p][r];
            finished[p] = true;
            sequence.push_back(static_cast<int>(p));
            progress = true;
        }
    }
    int result = sequence.size() == allocation.size() ? 1 : 0;
    for (int p : sequence) result = result * 10 + p;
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
