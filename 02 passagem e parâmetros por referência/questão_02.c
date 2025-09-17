// 2.2: Implemente uma função que calcule a área da superfície e o volume de uma
// esféra de raio r. Essa função deve obedecer ao protótipo:
//
// void calc_esfera(float r, float *area, float *volume);
//
// A área de superfície e o volume são dados respectivamenete, por 4r² e 4r³/3.

#include <stdio.h>

#define PI 3.14159265359

void calc_esfera(float r, float *area, float *volume) {
    *area = 4*PI*r*r;
    *volume= (4*PI*r*r*r)/3;
}

int main() {
    int r = 5;

    float area, volume;
    calc_esfera(r, &area, &volume);

    printf("A área e o volume de uma esféra são respectivamenete %f e %f\n", area, volume);

    return 0;
}
