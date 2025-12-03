// Let's make a c program that uses the conditional operator. 
// This program will work as a financial advisor.
//  It will suggest what you can afford to buy based on your bank balance. 
#include<stdio.h>
int main()
{
    int balance;
    scanf("%d", &balance);
    if (balance>=1000)
    {
        printf("You can buy a Iphone.\n");
    }
    else if(balance>=500)
    {
        printf("You can buy a Android.\n");
    }
    else if(balance>=100)
    {
        printf("You can buy a feature phone.\n");
    }
    else
    {
        printf("You can buy a Lolipop for you\n");
    }
    return 0;
}