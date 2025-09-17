// 1.1: Implemente uma função que indique se um ponto (x, y) está localizado dentro
// ou fora de um retângulo. O retângulo é definido por seus vértices inferiores
// esquerdo (x0, y0) e superior direito (x1, y1). A função deve ter como valor de
// retorno 1, se o ponto estiver dentro do retângulo, e 0 caso contrário, obedencendo ao
// protótipo:
//
// int dentro_ret(int x0, int y0, int x1, int y1, int x, int y);


#include <stdio.h>

int dentro_ret(int x0, int y0, int x1, int y1, int x, int y) {
    return (x0 <= x && x <= x1) && (y0 <= y && y <= y1);
}

int main() {
    int x0 = 2;
    int y0 = 2;

    int x1 = 4;
    int y1 = 4;

    int x = 3;
    int y = 3;

    if (dentro_ret(x0, y0, x1, y1, x, y))
        printf("O ponto (%d, %d) está dentro do quadrado\n", x, y);
    else
        printf("O ponto (%d, %d) não está dentro do quadrado\n", x, y);

    return 0;
}
