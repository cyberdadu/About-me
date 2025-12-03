#include<stdio.h>
int main()
{
    int balance;
    scanf("%d",&balance);
    if(balance>=1200)
    {
        printf("You can go to the party\n");
        if(balance>=2000)
       {
            printf("You can go to the party and have a good meal\n");
       }

        else
        {
            printf("You can go to the party but you can't have a good meal\n");
        }
    }
    else
    {
        printf("You can't go to the party\n");
    }   
    
    return 0;
}