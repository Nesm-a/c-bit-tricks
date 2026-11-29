#include <assert.h>
#include <stdio.h>
#include "bits.h"

int main(void) {
    assert(popcount(0) == 0 && popcount(255) == 8 && popcount(0xFFFFFFFFu) == 32);
    assert(is_power_of_two(64) && !is_power_of_two(0) && !is_power_of_two(65));
    assert(reverse_bits(1) == 0x80000000u && reverse_bits(reverse_bits(12345)) == 12345);
    assert(next_power_of_two(0) == 1 && next_power_of_two(17) == 32 && next_power_of_two(32) == 32);
    assert(parity(7) == 1 && parity(3) == 0);
    puts("ok");
    return 0;
}
