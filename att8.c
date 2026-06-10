#include <stdio.h>

int main(){
    int temperatura;

    printf("Digite a temperatura em Celsius para a verificação\n");
    scanf("%d", &temperatura);

    if (temperatura > 30) {
        printf("Hoje está quente\n");
    }else{
        printf("Está um dia agradável\n");
    }
}
