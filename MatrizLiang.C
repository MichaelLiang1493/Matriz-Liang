#include <stdio.h>

int main(void) {
    int Liang [5][5] = {0}; 
    int i, j;

    printf("Apellido: Liang\n\n");
    printf("Matriz 5x5 (todos ceros):\n");

    for (i = 0; i < 5; ++i) {
        for (j = 0; j < 5; ++j) {
            printf("%d ", Liang[i][j]);
        }
        printf("\n");
    }

    return 0;
}
