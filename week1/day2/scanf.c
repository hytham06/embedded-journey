#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
int main(void)
{
    unsigned int tmp;
    uint8_t v;
    printf("entre a number (0-255)");
    if(scanf("%u",&tmp) !=1)
    {
         printf("Error: that is not a number.\n");
        return 1;
    }
    if(tmp > UINT8_MAX)
    {
          printf("Error: %u does not fit in uint8_t (max %u).\n", tmp, UINT8_MAX);
        return 1;
    }
    v = (uint8_t)tmp;
      printf("You entered: %" PRIu8 "\n", v);
      return 0;
}