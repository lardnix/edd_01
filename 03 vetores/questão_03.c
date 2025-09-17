// 3.3: Implemente uma função que receba como parâmetro um vetor de números
// inteiros (vet) de tamanho n e inverta a ordem dos elementos armazenados
// nesse vetor. Essa função deve obedecer ao protótipo:
//
// void inverte(int n, int *vet);


#include <stdio.h>
void inverte(int n, int *vet) {
    int i = 0;
    int j = n - 1;

    while (i < j) {
        int t = vet[i];
        vet[i] = vet[j];
        vet[j] = t;

        i++;
        j--;
    }
}

int main() {
    int vet[5] = {1, 2, 3, 4, 5};

    printf("Vetor original:\n");
    for (int i = 0; i < 5; i++)
        printf("  %d\n", vet[i]);

    inverte(5, vet);

    printf("Vetor invertido:\n");
    for (int i = 0; i < 5; i++)
        printf("  %d\n", vet[i]);
}
