#include <stdio.h>

#define SIZE 5

void printArray(int arr[]) {
    printf("\n\nPrinting array...\n\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void getInput(int arr[]) {
    printf("#### BSIMQ Sorting Algorithms ####\n\n");
    for (int i = 0; i < SIZE; i++) {
        printf("Enter element %d of the array: ", i+1);
        scanf("%d", &arr[i]);
    }
}

char getSortingType() {
    char choice;
    printf("\nWhich sorting algorithm do you want to use?\n\n\tb - for bubble sort\n\ts - for selection sort\n\ti - for insertion sort\n\tm - for merge sort\n\tq - for quick sort\n\nEnter the letter of the sorting algorithm you want [b / s / i / m / q]: ");
    scanf(" %c", &choice, 1);

    return choice;
}

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubbleSort(int arr[]) {
    printf("\n\nSorting array using bubble sort...\n");
    int swapped;
    for (int i = 0; i < SIZE - 1; i++) {
        swapped = 0;
        for (int j = 0; j < SIZE - i - 1; j++) {
            if (arr[j + 1] < arr[j]) {
                swap(&arr[j + 1], &arr[j]);
                swapped = 1;
            }
        }
        if (swapped == 0) break;
    }
}

void selectionSort(int arr[]) {
    printf("\n\nSorting array using selection sort...\n");
    int minimum;
    for (int i = 0; i < SIZE - 1; i++) {
        minimum = i;
        for (int j = i + 1; j < SIZE; j++) {
            if (arr[i] > arr[j]) {
                minimum = j;
            }
        }
        if (minimum != i) {
            swap(&arr[minimum], &arr[i]);
        }
    }
}

void insertionSort(int arr[]) {
    printf("\n\nSorting array using insertion sort...\n");
    int pivot;
    for (int i = 0; i < SIZE; i++) {
        pivot = i;
        while (arr[pivot] < arr[pivot - 1] && pivot > 0) {
            swap(&arr[pivot], &arr[pivot - 1]);
            pivot--;
        }
    }
}

void mergeArrays(int arr[], int leftArr[], int rightArr[], int middle, int middle2) {
    int i = 0, j = 0, k = 0;

    while (i < middle && j < middle2) {
        if (leftArr[i] < rightArr[j]) {
            arr[k] = leftArr[i];
            i++;
        }
        else {
            arr[k] = rightArr[j];
            j++;
        }
        k++;
    }

    while (i < middle) {
        arr[k] = leftArr[i];
        i++;
        k++;
    }

    while (j < middle2) {
        arr[k] = rightArr[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int size) {
    if (size > 1) {
        int middle = size / 2, middle2 = size - middle;

        int leftArr[SIZE], rightArr[SIZE];

        for (int i = 0; i < middle; i++)
            leftArr[i] = arr[i];

        for (int j = middle; j < size; j++)
            rightArr[j - middle] = arr[j];

        mergeSort(leftArr, middle);
        mergeSort(rightArr, middle2);

        mergeArrays(arr, leftArr, rightArr, middle, middle2);
    }
}

void quickSort(int arr[], int start, int end) {
    if (start < end) {
        int newStart = start, newEnd = end, mid = (start + end) / 2;
        int pivot = arr[mid];

        while (newStart <= newEnd) {
            while (arr[newStart] < pivot) newStart++;
            while (arr[newEnd] > pivot) newEnd--;

            if (newStart <= newEnd) {
                swap(&arr[newStart], &arr[newEnd]);
                newStart++;
                newEnd--;
            }
        }

        quickSort(arr, start, newEnd);
        quickSort(arr, newStart, end);
    }
}

void sort(int arr[], char type) {
    switch (type) {
        case 'b':
            bubbleSort(arr);
            break;
        case 's':
            selectionSort(arr);
            break;
        case 'i':
            insertionSort(arr);
            break;
        case 'm':
            printf("\n\nSorting array using merge sort...\n");
            mergeSort(arr, SIZE);
            break;
        case 'q':
            printf("\n\nSorting array using quick sort...\n");
            quickSort(arr, 0, SIZE - 1);
            break;
        default:
            break;
    }
}

int main(int argv, char* argc[]) {
    int array[SIZE] = {0};

    getInput(array);
    printArray(array);

    char sortingType = getSortingType();
    
    sort(array, sortingType);
    printArray(array);

    system("pause");
    return 0;
}
