#include <stdio.h>

#define TAM 1000


int main(){
    // Tipo identificador[n1][n2]...[nk]
    // int cubo[3][3][3];
    // float matriz[3][3];
    //         mxn
    int matriz[TAM][TAM];
    int m, n;

    printf("Ingresa el número de renglones: ");    
    scanf("%d", &m);
    printf("Ingresa el número de columnas: ");
    scanf("%d", &n);
    /*printf("Ingresa el número de renglones y columnas (mxn): ");
    scanf("%d %d", &m, &n);*/

    printf("La dirección de la matriz es: %p\n", matriz);
    printf("La dirección del primer elemento de la matriz es: %p\n", &matriz[0][0]);

    for(int i = 0; i < m; i++){ // Sirve para cambiar de reglon
        for(int j =0; j <n ; ++j){   // Cambia las columnas de un reglon
            printf("Ingresa el valor para matriz[%d, %d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("[ \n");
    for(int i = 0; i < m; i++){ // Sirve para cambiar de reglon
        printf("[ ");
        for(int j =0; j <n; ++j){   // Cambia las columnas de un reglon
            printf("%d, ", matriz[i][j]);
        }
        printf("]\n");
    }
    printf("]\n");

    return 0;
}