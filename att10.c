#include <stdio.h>

int main(){
    int numero;

    printf("Digite um número para a verificação\n");
    scanf("%d", &numero);

    if (numero % 5 == 0) {
        printf("Seu número um múltiplo de 5\n");
    }else{
        printf("Seu número não é um múltiplo de 5\n");
    }
}