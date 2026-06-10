#include <stdio.h>

int main(){
    int numero1, numero2;
    
    do{
    printf("Digite seu primeiro número: \n");
    scanf("%d", &numero1);

    printf("Digite seu segundo número: \n");
    scanf("%d", &numero2);

    if (numero1 > numero2){
        printf("O primeiro número é maior\n");
    }else if (numero2 > numero1){
        printf("O segundo número é maior\n");
    }

        if (numero1 == numero2){
            printf("Os números digitados são iguais\n");
        }
    } while (numero1 == numero2);

    return 0;
}