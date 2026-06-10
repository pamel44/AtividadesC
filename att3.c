#include <stdio.h>

int main(){
    int numero;

    printf("Digite um número para a verificação: \n");
    scanf("%d", &numero);

    if (numero % 2 == 0){
        printf("Seu número é par\n");
    }else{
        printf("Seu número é ímpar\n");
    }

    return 0;
}
