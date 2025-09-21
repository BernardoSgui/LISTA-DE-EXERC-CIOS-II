#include <stdio.h>

int main() {
    int soma = 0;
    int valor;

    while (soma < 20) {
        printf("Digite o valor do dado (1 a 6): ");
        scanf("%d", &valor);
        
        if (valor < 1 || valor > 6) {
            printf("Valor digitado invalido!\n");
            continue; 
        }

        soma = soma + valor;
        printf("Soma atual: %d\n", soma);
    }

    printf("A soma atingiu %d. Fim.\n", soma);

    return 0;
}