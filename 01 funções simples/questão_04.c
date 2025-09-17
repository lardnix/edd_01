// 1.4: Implemente uma função que retorne a soma dos n primeiros números naturais
// ímpares. Essa função deve obedecer o protótipo:
//
// int soma_impares(int n);


#include <stdio.h>

// usando a fórmula da soma da progressão aritimética temos que:
//
// S = n/2 * (a1 + an)
// 
// S = soma dos termos
// a1 = primeiro termo
// an = último termo
// n = número de termos
//
// para achar n atilizamos:
// 
// n = (an - a1) / d + 1
//
// a1 = primeiro termo
// an = último termo
// d = razão PA (diferença entre os temos consecutivos)
int soma_impares(int n) {
    int a1 = 1;
    int an = n % 2 == 0 ? n-1 : n;
    int termos = (an - a1)/2 + 1;

    return termos/2 * (a1 + an);
}

int main() {
    int soma = soma_impares(200);
    printf("O soma dos números ímpares até %d é %d\n", 200, soma);
    return 0;
}
