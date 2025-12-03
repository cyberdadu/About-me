#include<stdio.h>
int main()
{
    int bdt;
    scanf("%d", &bdt);
    if(bdt>=1000)
    {
        printf("Your account is active.\n");
    }
    else
    {
        printf("Your is deactivated for low balance.\n");
    }
}