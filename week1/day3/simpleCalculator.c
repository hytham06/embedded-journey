#include <stdio.h>
int main(void)
{
    float x,y;
    printf("plz enter the first number\n");
    scanf("%f",&x);
    printf("plz enter the second number\n");
    scanf("%f",&y);
    printf("enter your choise :\n");
    printf("if you need first + second enter 1\n ");
    printf("if you need first - second enter 2\n ");
    printf("if you need second - first enter 3\n ");
    printf("if you need first * second enter 4\n ");
    printf("if you need first / second enter 5\n ");
    printf("if you need second / first enter 6\n ");
    int ch;
    printf("enter your choise\n ");
    scanf("%d",&ch);
    switch (ch)
    {
    case 1:
    printf("%d",x+y);
        break;
    case 2:
    printf("%f",x-y);
        break;
    case 3:
    printf("%f",y-x);
        break;
    case 4:
    printf("%f",x*y);
        break;
    case 5:
    printf("%d",x/y);
        break;
    case 6:
    printf("%f",y/x);
        break;
    
    default:
    printf("infalide choise , bay\n");
        break;
    }


}