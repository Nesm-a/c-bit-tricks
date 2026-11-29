#include "bits.h"

int popcount(uint32_t x) {
    int n = 0;
    while (x) { x &= x - 1; n++; }      /* clears the lowest set bit each loop */
    return n;
}

int is_power_of_two(uint32_t x) { return x && !(x & (x - 1)); }

uint32_t reverse_bits(uint32_t x) {
    uint32_t r = 0;
    for (int i = 0; i < 32; i++) { r = (r << 1) | (x & 1); x >>= 1; }
    return r;
}

uint32_t next_power_of_two(uint32_t x) {
    if (x <= 1) return 1;
    x--;
    x |= x >> 1; x |= x >> 2; x |= x >> 4; x |= x >> 8; x |= x >> 16;
    return x + 1;
}

int parity(uint32_t x) { return popcount(x) & 1; }
