#include <stdio.h>

int main(){
    int numero;

    printf("Digite um número para a verificação\n");
    scanf("%d", &numero);

    if (numero > 10) {
        printf("Seu número é maior que dez\n");
    }else{
        printf("Seu número é menor que 10\n");
    }
}
