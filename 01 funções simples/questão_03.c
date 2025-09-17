// 1.3: Implementar uma função que retorne o n-ésimo termo da série de Fibonnaci.
// A série de Fibonnaci é dada por: 1 1 2 3 5 8 13 21... isto é, os dois primeiros
// termos são iguais a 1 e cada termo seguinte é a soma dos dois termos anteriores.
// Essa função deve obedecer ao protótipo:
//
// int fibonnaci(int n);


#include <stdio.h>

int fibonnaci(int n) {
    return n <= 1 ? 1 : fibonnaci(n - 1) + fibonnaci(n - 2);
}

int main() {
    for (int i = 0; i < 10; i++) {
        int fib = fibonnaci(i);
        printf("O %dº número da sequência de fibonnaci é %d\n", i+1, fib);
    }
    return 0;
}
