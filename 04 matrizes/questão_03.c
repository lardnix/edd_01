// 4.3: Implemente um TAD, minimizando o espaço de memória utilizado, para
// representar uma matriz triangular superior. Em uma matriz triangular superior,
// todos os elementos abaixo da diagonal têm valor zero.

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int n;
    int *dados;
} MatrizTriangularSuperior;

MatrizTriangularSuperior *matriz_cria(int n) {
    MatrizTriangularSuperior *m = malloc(sizeof(MatrizTriangularSuperior));

    m->n = n;
    m->dados = calloc(n*(n+1)/2, sizeof(int));

    return m;
}

void matriz_libera(MatrizTriangularSuperior *m) {
    free(m->dados);
    free(m);
}

int matriz_index(int i, int j) {
    return i*(i+1)/2 + j;
}

void matriz_set(MatrizTriangularSuperior *m, int i, int j, int v) {
    if (i > j) {
        if (v != 0) {
            printf("Aviso: elementos acima da diagonal principal devem ser zero!\n");
            printf("Posição (%d, %d) com o valor %d é inválida\n", i, j, v);
        }
        return;
    }

    m->dados[matriz_index(i, j)] = v;
}

int matriz_get(MatrizTriangularSuperior *m, int i, int j) {
    if (i > j)
        return 0;

    return m->dados[matriz_index(i, j)];
}

void matriz_mostra(MatrizTriangularSuperior *m) {
    for (int i = 0; i < m->n; i++) {
        for (int j = 0; j < m->n; j++) {
            printf("%d ", matriz_get(m, i, j));
        }
        printf("\n");
    }
}

int main() {
    MatrizTriangularSuperior *matriz = matriz_cria(3);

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
