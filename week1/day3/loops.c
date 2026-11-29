#include <stdio.h>
int main(void)
{
    for(int i =0;i<5;i++)
    {
        printf("%s %d","the current loop is :",i);
        printf("\n");
    }
    printf("----------------------\n");
    int n= 10;
    while (n >0)
    {
        printf("%s %d","the count before the decrease :",n);
        printf("\n");
        n-=3;
    }
    printf("----------------------\n");
    int x;
    do {
        printf("enter postive number\n");
        scanf("%d",&x);
    }while(x<=0);
    return 0;
}