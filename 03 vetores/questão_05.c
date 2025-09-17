// 3.5: Implemente uma função que calcule a derivada de um polinômio. Cada
// polinômio é representado como exemplificado no exercício anterior. A função
// deve obedecer ao protótipo:
//
// void deriva(double *poli, int grau, double *out);
//
// onde out é o vetor, de dimensão grau-1, no qual a função deve guardar os
// coeficientes do polinômio resultante da derivada.

#include <stdio.h>

void deriva(double *poli, int grau, double *out) {
    for (int i = 1; i <= grau; i++) {
        out[i-1] = poli[i] * i;
    }
}

int main() {
    double entrada[4] = {10, 2, 4, 5};
    double saida[3] = {0, 0, 0};

    deriva(entrada, 3, saida);

    printf("A derivada de 5x³+4x²+2x+10 é %.2fx²+%.2fx+%.2f\n", saida[2], saida[1], saida[0]);
}
