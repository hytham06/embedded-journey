#include <stdio.h>
#include <stdint.h>
int main(void)
{
    printf("uint8_t : %zu byte\n", sizeof(uint8_t));
    printf("int16_t : %zu bytes\n", sizeof(int16_t));
    printf("uint32_t: %zu bytes\n", sizeof(uint32_t));
    printf("int64_t : %zu bytes\n", sizeof(int64_t));
    printf("int     : %zu bytes\n", sizeof(int));
    return 0;
}