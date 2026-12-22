#include<stdio.h>

float square(float side){
    return side * side;
}

float rectangle(float len, float height){
    return len * height;
}

int main(void){

    float length = 0, height = 0;
    
    printf("Enter the length value, for square and rectangle: ");
    scanf("%f", &length);
    printf("Enter the height values for rectangle: ");
    scanf("%f", &height);
    
    if (length <= 0 || height <= 0){
        printf("Length or Height can't be a negative value.\n");
        return 0;
    }
    float area_square = square(length);
    float area_rectangle = rectangle(length, height);

    printf("Area of Square: %.3f\n", area_square);
    printf("Area of Rectangle: %.3f\n", area_rectangle);
    return 0;
}
