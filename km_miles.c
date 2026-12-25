#include<stdio.h>

int main(void){
    double km = 0, miles = 0, conversion_ratio = 0.621;
    int choice = 0;

    printf("Choose to Convert from:\n1.km\t2.miles\n");
    scanf("%d", &choice);
    
    if(choice == 1){
        printf("Enter the value in km: ");
        scanf("%lf", &km);

        miles = km * conversion_ratio;
        printf("%.2lf km is %.2lf miles\n", km, miles);
        return 0;
    }
    else if(choice == 2){
        printf("Enter the value in miles: ");
        scanf("%lf", &miles);

        km = miles / conversion_ratio;
        printf("%.2lf miles is %.2lf km\n", miles, km);
        return 0;
    }
    else{
        printf("Invalid Choice\n");
        return 0;
    }

    return 0;
}
