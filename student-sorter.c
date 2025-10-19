#include <stdio.h>
#include <string.h>

#define SIZE 3

struct student{
    char name[1024];
    int point;
};

void swap(struct student stu[SIZE], int i, int max){
    char swapName[1024];
    int swapPoint;

    strcpy(swapName, stu[i].name);
    strcpy(stu[i].name, stu[max].name);
    strcpy(stu[max].name, swapName);

    swapPoint = stu[i].point;
    stu[i].point = stu[max].point;
    stu[max].point = swapPoint;
}

void sort(struct student stu[SIZE]){
    int max = 0;

    for (int i = 0; i < SIZE - 1; i++){
        max = i;
        for (int j = i+1; j < SIZE; j++){
            if (stu[j].point > stu[max].point){
                max = j;
            }
        }

        if (max != i){
            swap(stu, i, max);
        }
    }
}

void print(struct student stu[SIZE]){
    printf("\nSorting student by point:\n\n");

    for (int i = 0; i < SIZE; i++){
        printf("%d. student: %s point: %d\n", i+1, stu[i].name, stu[i].point);
    }
}

int main(){
    struct student stu[SIZE];

    for (int i = 0; i < SIZE; i++){
        printf("%d. enter student name: ", i+1);
        scanf("%s", stu[i].name);

        printf("%d. enter student point: ", i+1);
        scanf("%d", &stu[i].point);
    }

    sort(stu);
    print(stu);
    return 0;
}