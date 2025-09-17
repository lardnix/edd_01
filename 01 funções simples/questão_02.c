// 1.2: Implemente uma função para testar se um número inteiro é primo ou não.
// Essa função deve obedecer o protótipo a seguir e ter como valor de retorno 1 se
// n for primo e 0 caso contrário.
//
// int primo(int n);


#include <stdio.h>

int primo(int n) {
    if (n <= 1)
        return 0;

    for (int i = 2; i*i <= n; i++) {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int main() {
    for (int i = 1; i <= 20; i++) {
        if (primo(i))
            printf("O número %d é primo\n", i);
        else
            printf("O número %d não é primo\n", i);
    }
    return 0;
}
