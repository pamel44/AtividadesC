#include <stdio.h>

int main() {
    int tentativa;
    do{
    printf("Digite sua senha: \n");
    scanf("%d", &tentativa);

    if (tentativa == 2025) {
        printf("A senha está correta\n");
    }else{
        printf("Senha está incorreta tente novamente\n");
    }
    } while (tentativa != 2025);
    
    return 0;
}
