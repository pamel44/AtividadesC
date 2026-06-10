#include <stdio.h>

int main(){
    int salario;

    printf("Digite o valor recebido: \n");
    scanf("%d", &salario);

    if (salario < 2000) {
        printf("Você está apto a receber o auxilio\n");
    }else{
        printf("Não receberá auxilio\n");
    }
}
