#include<stdio.h>

int main(void){
    int number1 = 0, number2 = 0;
    
    printf("Enter 2 integers: ");
    scanf("%d %d", &number1, &number2);

    printf("Entered Values are:\nNumber1 =%d\tNumber2 = %d\n",
            number1, number2);
    
    // Swapping the Numbers

    int temp = number1;
    number1 = number2;
    number2 = temp;

    printf("After Swapping:\nNumber1 = %d\tNumber2 = %d\n",
            number1, number2);

    return 0;
}
