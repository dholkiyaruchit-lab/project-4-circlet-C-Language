#include <stdio.h>

int main() {
    int rows = 5;
    int cols = 5;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            
            if (j == 0 || i == 0 || i == 2 || (j == 4 && i == 1)) {
                printf("* ");
            } else {
                printf("  "); 
            }
        }
        printf("\n");
    }
    return 0;
}