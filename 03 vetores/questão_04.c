// 3.4: Implemente uma função que permita a avaliação de polinômios. Cada
// polinômio é definido por um vetor que contẽm seus coeficientes. Por exemplo
// o polinômio de frau 2, 3x²+2x+12, terá um vetor de coeficientes igual a
// v[] = {12, 2, 3}. A função deve obedecer o protótipo:
//
// double avalia(double *poli, int grau, double x);
//
// Onde o parâmetro poli é o vetor com os coeficientes do polinômio, grau é
// o grau do polinômio, e x é o valor para qual o polinômio deve ser avaliado.

#include <stdio.h>
double potencia(double base, int exp) {
    double acc = 1;
    for (int i = 0; i < exp; i++)
        acc *= base;
    return acc;
}

double avalia(double *poli, int grau, double x) {
    int acc = 0;
    for (int i = 0; i <= grau; i++) {
        acc += poli[i] * potencia(x, i);
    }

    return acc;
}

int main() {
    double v[3] = {12, 2, 3};

    printf("O resultado do polinômio 3x²+2x+12 para x igual a 2 é: %f\n", avalia(v, 2, 2));
}
