// 3.1: Implemente uma função que receba como parâmetro um vetor de números
// reais (vet) de tamanho n e retorne quantos números negativos estão armazenados
// nesse vetor. Essa função deve obedecer ao protótipo:
//
// int negatios(int n, float *vet);

#include <stdio.h>

int negativos(int n, float *vet) {
    int c = 0;
    for (int i = 0; i < n; i++) {
        if (vet[i] < 0)
            c++;
    }

    return c;
}

int main() {
    float vet[5] = {1.0f, 2.0f, -1.2f, -4.3f, 2.3f};
    printf("O vetor possui %d números negativos\n", negativos(5, vet));
}
