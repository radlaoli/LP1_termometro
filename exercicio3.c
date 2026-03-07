#include <stdio.h>

int main(){
    int N[5];
    for(int i = 0; i < 5; i++){
        printf("Digite um numero inteiro: ");
        scanf("%d", &N[i]);
    }

    int soma = 0;
    for(int i = 0; i < 5; i++){
        soma += N[i];
    }
    printf("Soma dos elementos do array: %d\n", soma);
    return 0;
}