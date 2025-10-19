#include <stdio.h>
#include <stdlib.h>

void printTop(int size){
    if (size > 1){
        for (int i = 0; i < size; i++){
            if (i == 0 || i == size - 1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
        printTop(size - 1);
    }
}

void printBottom(int size){
    if (size > 0){
        printBottom(size - 1);
        for (int i = 0; i < size; i++){
            if (i == 0 || i == size - 1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
}

int main(){
    int size;
    printf("Enter the size of K--> ");
    scanf("%d", &size);

    printTop(size);
    printBottom(size);

    return 0;
}
