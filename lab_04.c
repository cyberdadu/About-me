#include <stdio.h>
int main() 
{
    // int a;
    // char b;
    char id[30];
    char firstname[30];
    float marks[30];
    // printf("Enter an integer and a character: \n");
    // scanf("%d %c", &a, &b);
    printf("Enter your name: %s\n", firstname);
    scanf("%s", firstname);
    printf("Enter your id: %s\n", id);
    scanf("%s", id);
    printf("Enter your marks: %f\n", marks[0]);
    scanf("%f", &marks[0]);
    printf("Hello %s\n Your Name:%s\n Your ID:%s\n Your Marks:%f ", firstname, firstname, id, marks[0]); 
    // printf("Enter your numbers:%d\n",a);
    // printf("Enter your character: %c\n",b);
    return 0;

}