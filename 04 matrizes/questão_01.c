// 4.1: Implemente duas versões de uma função, seguindo as diferentes estatégias
// discutidas para alocar matrizes, que determine se uma matriz é simétrica quadrada
// ou não.

#include <stdio.h>
#include <stdlib.h>

int matriz_simatrica_vetor_unico(int *mat, int n) {
    for (int i = 0; i < n; i++)
        for (int j = i+1; j < n; j++)
            if (mat[i*n+j] != mat[j*n+i])
                return 0;

    return 1;
}

int matriz_simatrica_vetor_de_pointeiro(int **mat, int n) {
    for (int i = 0; i < n; i++)
        for (int j = i+1; j < n; j++)
            if (mat[i][j] != mat[j][i])
                return 0;

    return 1;
}

void mostra_matriz_vetor_unico(int *mat, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", mat[i*n + j]);
        }
        printf("\n");
    }
}

void mostra_matriz_vetor_de_pointeiro(int **mat, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int n = 3;

    printf("Teste de matriz vetor único:\n\n");

    printf("A matriz:\n");
    int mat_v1[9] = {
        1, 2, 3,
        2, 4, 5,
        3, 5, 6,
    };
    mostra_matriz_vetor_unico(mat_v1, n);
    if (matriz_simatrica_vetor_unico(mat_v1, n))
        printf("É simétrica\n");
    else
        printf("Não é simétrica\n");

    printf("\n");

    printf("A matriz:\n");
    int mat_v2[9] = {
        1, 2, 5,
        2, 4, 5,
        3, 5, 6,
    };
    mostra_matriz_vetor_unico(mat_v2, n);
    if (matriz_simatrica_vetor_unico(mat_v2, n))
        printf("É simétrica\n");
    else
        printf("Não é simétrica\n");



    printf("\n");



    printf("Teste de matriz vetor de vetor:\n\n");

    printf("A matriz:\n");

    int **mat_v3 = malloc(sizeof(int)*3);
    for (int i = 0; i < n; i++) {
        mat_v3[i] = malloc(sizeof(int)*3);
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            mat_v3[i][j] = mat_v1[i*n+j];
        }
    }
    mostra_matriz_vetor_de_pointeiro(mat_v3, n);
    if (matriz_simatrica_vetor_de_pointeiro(mat_v3, n))
        printf("É simétrica\n");
    else
        printf("Não é simétrica\n");


    printf("\n");


    printf("A matriz:\n");
    int **mat_v4 = malloc(sizeof(int)*3);
    for (int i = 0; i < n; i++) {
        mat_v4[i] = malloc(sizeof(int)*3);
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            mat_v4[i][j] = mat_v2[i*n+j];
        }
    }
    mostra_matriz_vetor_de_pointeiro(mat_v4, n);
    if (matriz_simatrica_vetor_de_pointeiro(mat_v4, n))
        printf("É simétrica\n");
    else
        printf("Não é simétrica\n");

    return 0;
}
