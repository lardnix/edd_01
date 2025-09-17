// 4.2: Implemente um TAD, minimizando o espaõ de memória utilizado, para
// representar uma matriz triangular inferior. Nesse tipo de matriz, todos os
// elementos acima da diagonal têm valor zero.

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int n;
    int *dados;
} MatrizTriangularInferior;

MatrizTriangularInferior *matriz_cria(int n) {
    MatrizTriangularInferior *m = malloc(sizeof(MatrizTriangularInferior));

    m->n = n;
    m->dados = calloc(n*(n+1)/2, sizeof(int));

    return m;
}

void matriz_libera(MatrizTriangularInferior *m) {
    free(m->dados);
    free(m);
}

int matriz_index(int i, int j) {
    return i*(i+1)/2 + j;
}

void matriz_set(MatrizTriangularInferior *m, int i, int j, int v) {
    if (j > i) {
        if (v != 0) {
            printf("Aviso: elementos acima da diagonal principal devem ser zero!\n");
            printf("Posição (%d, %d) com o valor %d é inválida\n", i, j, v);
        }
        return;
    }

    m->dados[matriz_index(i, j)] = v;
}

int matriz_get(MatrizTriangularInferior *m, int i, int j) {
    if (j > i)
        return 0;

    return m->dados[matriz_index(i, j)];
}

void matriz_mostra(MatrizTriangularInferior *m) {
    for (int i = 0; i < m->n; i++) {
        for (int j = 0; j < m->n; j++) {
            printf("%d ", matriz_get(m, i, j));
        }
        printf("\n");
    }
}

int main() {
    MatrizTriangularInferior *matriz = matriz_cria(3);

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            matriz_set(matriz, i, j, i+j+1);
        }
    }

    printf("Matriz resultante:\n");
    matriz_mostra(matriz);

    matriz_libera(matriz);
    printf("Matriz liberada\n");
    return 0;
}
