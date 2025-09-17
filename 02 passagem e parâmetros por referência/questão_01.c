// 2.1: Implemente uma função que calcule as raízes de uma equação do segundo
// grau, do tipo ax²+bx+c=0. Essa função deve obedecer ao protótipo:
//
// int raizes(float a, float b, float c, float *x1, float *x2);
//
// Essa função deve ter como valor de retorno o númro de raízes reais e distintas
// da equação, Se existirem raízes reais, seus valores devem ser armazenados nas
// variáveis apontadas por x1 e x2.


#include <stdio.h>

int raizes(float a, float b, float c, float *x1, float *x2) {
    int delta = b*b - 4*a*c;

    if (delta < 0)
        return 0;

    if (delta == 0) {
        *x1 = -b/2*a;
        return 1;
    }

    *x1 = (-b - delta)/(2*a);
    *x2 = (-b + delta)/(2*a);

    return 2;
}

int main() {
    int a = 4;
    int b = 9;
    int c = 5;

    float x1, x2;
    int n = raizes(a, b, c, &x1, &x2);

    if (n == 0)
        printf("A equação %dx²+%dx+%d=0 não possui raizes\n", a, b, c);
    else if (n == 1)
        printf("A equação %dx²+%dx+%d=0 possui 1 raiz igual a %f\n", a, b, c, x1);
    else
        printf("A equação %dx²+%dx+%d=0 possui 2 raizes iguais a %f e %f\n", a, b, c, x1, x2);

    return 0;
}
