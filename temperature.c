#include<stdio.h>

int main(void){
    double celsius = 0, fahrenheit = 0;
    int choice = 0;

    printf("Choose to Convert from:\n1.Celsius\t2.Fahrenheit\n");
    scanf("%d", &choice);
    
    if(choice == 1){
        printf("Enter the value in Celsius: ");
        scanf("%lf", &celsius);

        fahrenheit = (celsius * 9/5) + 32;
        printf("%.2lf Celsius is %.2lf Fahrenheit\n", celsius, fahrenheit);
        return 0;
    }
    else if(choice == 2){
        printf("Enter the value in Fahrenheit: ");
        scanf("%lf", &fahrenheit);

        celsius = (fahrenheit - 32) * 5/9;
        printf("%.2lf Fahrenheit is %.2lf Celsius\n", fahrenheit, celsius);
        return 0;
    }
    else{
        printf("Invalid Choice\n");
        return 0;
    }

    return 0;
}
