#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
int main(void)
{
    uint8_t a= 200;
    int16_t b=-1234;
    uint32_t c = 4000000000u;
    int64_t d = -90000000000LL;
    printf("%u %d %" PRIu32 " %" PRId64 "\n",a,b,c,d);
    return 0;

}