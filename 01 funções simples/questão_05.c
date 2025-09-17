// 1.5: Implemente uma função que retorne uma aproximação do valor de pi, de
// acorde com a fórmula de Laibniz:
//
// pi ~~ 4 * (1 - 1/3 + 1/5 - 1/7 + 1/9 - 1/11 ...)
//
// isto é:
//
// pi ~~ 4 * sum(i=0, n, (-1^i)/(2*i+1))
//
// Essa função deve obedecer ao seguinte protótipo, em que n indica o número
// de termos que deve ser usado para avaliar o valor de pi:
//
// double pi(int n);


#include <stdio.h>

double pi(int n) {
    double pi = 0;

    int sinal = 1;
    for (int i = 1; i <= n; i++) {
        pi += (double)sinal/(2*i-1);
        sinal = -sinal;
    }

    return pi*4;
}

int main() {
    int n = 20000;
    printf("O aproximação de PI com n=%d é %f\n", n, pi(n));
    return 0;
}
