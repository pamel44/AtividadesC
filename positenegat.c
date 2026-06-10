#include <stdio.h>

int main() {
    int numero;
    printf("Digite um número: \n");
    scanf("%d", &numero);

    if (numero >= 0){
        printf("Seu número é positivo\n");
    }else{
        printf("Seu número é negativo\n");
    }

    return 0;
}