#include <stdio.h>
#define TAM 1000
/**
 * Función que sirve para leer una matriz de enteros
 * @param mat, representa el arreglo donde se guardan los valores leídos
 * @param m, es el número de renglones de la matriz
 * @param n, es el número de columnas de la matriz 
 */
void leer(int mat[][TAM], int m, int n ){
    for(int i = 0; i < m; i++){ // Sirve para cambiar de reglon
        for(int j =0; j <n ; ++j){   // Cambia las columnas de un reglon
            printf("Ingresa el valor para matriz[%d, %d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }
}

/**
 * Función que sirve para escribir una matriz de enteros
 * @param mat, representa el arreglo donde se guardan los valores leídos
 * @param m, es el número de renglones de la matriz
 * @param n, es el número de columnas de la matriz 
 */
void escribir(int mat[][TAM], int m, int n ){
    int x;
    printf("[ \n");
    for(int i = 0; i < m; i++){ // Sirve para cambiar de reglon
        printf("[ ");
        for(int j =0; j <n; ++j){   // Cambia las columnas de un reglon
            printf("%d ", mat[i][j]);
        }
        printf("]\n");
    }
    printf("]\n");
}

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

    leer(matriz, m, n);
    escribir(matriz, m , n);    

    return 0;
}