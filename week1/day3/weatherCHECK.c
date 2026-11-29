#include <stdio.h>
int main(void)
{
    int temp = 35;
    if(temp > 40)
    {
        printf("the weather is hot\n");
    }
    else if(temp >25)
    {
        printf("the weather is normal\n");
    }
    else 
    {
        printf("the weather is cold\n");
    }
    return 0;
}