#include <stdio.h>

int main() {
    for (int i = 0; i < 7; i++) {
        printf("#");
        if (i >= 0 && i <= 3) {
            for (int j = 0; j < 4 - i; j++) {
                printf(" ");
            }
            printf("#");
        } else {
            for (int j = 0; j < i - 2; j++) {
                printf(" ");
            }
            printf("#");
        }
        printf("\n");
    }
}

// #    #       i = 0, j = 0->4
// #   #        i = 1, j = 0->3
// #  #         i = 2, j = 0->2
// # #          i = 3, j = 0->0
// #  #         i = 4, j = 0->2
// #   #        i = 5, j = 0->3
// #    #       i = 6, j = 0->4
