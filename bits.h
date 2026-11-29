#ifndef BITS_H
#define BITS_H
#include <stdint.h>
int popcount(uint32_t x);
int is_power_of_two(uint32_t x);
uint32_t reverse_bits(uint32_t x);
uint32_t next_power_of_two(uint32_t x);
int parity(uint32_t x);
#endif
