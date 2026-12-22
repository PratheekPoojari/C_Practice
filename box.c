#include<stdio.h>

int main(void){
    
    int width = 0;
    int height = 0;
    printf("Enter the width of the box: ");
    scanf("%d", &width);
    printf("Enter the height of the box: ");
    scanf("%d", &height);


    for(int i = 0; i < height; i++){
        for(int j = 0; j < width; j++){
            if((i == 0 ) || (i == (height-1)) || (j == 0) || (j == (width-1))){
                printf("#");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
