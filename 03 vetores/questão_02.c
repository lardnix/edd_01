// 3.2: Implement uma função que receba como parâmetro um vetor de números
// inteiros (vet) de tamanho n e retorne quantos números pares estão armazenados
// nesse vetor. Essa função deve obedecer ao protótipo:
//
// int pares(int n, int *vet);

#include <stdio.h>

int pares(int n, int *vet) {
    int c = 0;
    for (int i = 0; i < n; i++) {
        if (vet[i] % 2 == 0)
            c++;
    }

    return c;
}

int main() {
    int vet[5] = {1, 2, 3, 4, 5};

    printf("O vetor possui %d números pares\n", pares(5, vet));
    return 0;
}
