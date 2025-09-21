#include <stdio.h>

int main() {
    int Nsecreto = 37;
    int palpite;

    printf("Tente adivinhar o numero entre 1 e 50!\n");

    do {
        printf("Digite seu palpite: ");
        scanf("%d", &palpite);

        if (palpite < Nsecreto) {
            printf("Vixiii, Numero secreto e maior...\n");
        } else if (palpite > Nsecreto) {
            printf("Errouuu, Numero secreto e menor...\n");
        } else {
            printf("Acertouu! Voce e o Cara!! %d e o numero secreto!\n", Nsecreto);
        }

    } while (palpite != Nsecreto);

    return 0;
}