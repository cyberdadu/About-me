#include <stdio.h>
int main() {

    printf("1: Add\n");
    printf("2: Mul\n");
    printf("3: Sub\n");

    printf("Your choice:");
    int choice;
    scanf("%d", &choice);

    int a,b,c;
    if (choice == 1)
    {
        a = 5;
        b = 10;
        c = a + b;

        printf("Sum = %d\n", c);
    }
    if (choice == 2)
    {
        a = 5;
        b = 10;
        c = a * b;

        printf("Mul = %d\n", c);
    }
    if (choice == 3)
    {
        a = 5;
        b = 10;
        c = a - b;

        printf("Sub = %d\n", c);
    }
    // else
    // {
    //     printf("Invalid choice\n");
    // }
    
    
    return 0;
}