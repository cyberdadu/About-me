// #include<stdio.h>
// int main()
// {
//     // int a, b, c;
//     // b = 15;
//     // a = 20;
//     // c = a + b;
    
//     // // printf("a = %d\n", a);
//     // // printf("b = %d\n", b);
//     // printf("The Total of %d & %d is = %d\n", a,b,c);
//     // printf("%d+%d = %d\n", a,b,c);

//     char mychar = 'B';
//     printf("mychar = %c\n", mychar);

//     return 0;
// }

#include<stdio.h>

int main(){
    int num1, num2, sum,quantity;
    float price, totalPrice;
    num1 = 10;
    num2 = 20;
    sum = num1 + num2;
    printf("The sum of %d and %d is %d\n",num1,num2,sum);
    printf("\t 10\n\t 20\n\t________\n\t 30\n\t");

    price = 5.7;
    quantity = 7;
    totalPrice = price * quantity;
    printf("The total price is %10.3f\n\n\n",totalPrice);
   
    return 0;
}