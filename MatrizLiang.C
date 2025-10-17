#include <stdio.h>

int main(void) {
    int filas, columnas;

    printf("Apellido: Liang\n");
    printf("Ingrese el número de filas: ");
    scanf("%d", &filas);
    printf("Ingrese el número de columnas: ");
    scanf("%d", &columnas);

    int Liang[100][100] = {0};  

    
    for (int i = 0; i < filas; ++i) {
        for (int j = 0; j < columnas; ++j) {
            if (i == j) {
                Liang[i][j] = 1;
            } else {
                Liang[i][j] = 0;
            }
        }
    }

    
    printf("\nDimensiones de la matriz: %dx%d\n", filas, columnas);
    printf("Matriz (diagonal = 1):\n");

    for (int i = 0; i < filas; ++i) {
        for (int j = 0; j < columnas; ++j) {
            printf("%d ", Liang[i][j]);
        }
        printf("\n");
    }

    return 0;
}

