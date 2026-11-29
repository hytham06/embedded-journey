#include <stdio.h>
int main(void)
{
    int x ;
    printf("plz enter the number you need to cheek\n");
    scanf("%d",&x);
    if(x % 2==0)
    {
        printf("the number is even\n");
    }
    else 
    {
        printf("the number is Odd");
    }

}