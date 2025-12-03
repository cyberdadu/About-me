#include <stdio.h>
int main() {

    printf("1: Add\n");
    printf("2: Mul\n");
    printf("3: Sub\n");

    printf("Your choice:");
    int a,b,c,choice;
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            a = 5;
            b = 10;
            c = a + b;
            printf("Sum = %d\n", c);
            break;
        case 2:
            a = 5;
            b = 10;
            c = a * b;
            printf("Mul = %d\n", c);
            break;
        case 3:
            a = 5;
            b = 10;
            c = a - b;
            printf("Sub = %d\n", c);
            break;
        
        default:
            break;
    }



    return 0;
}