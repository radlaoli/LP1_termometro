#include <stdio.h>

int main(){
    int n;
    long long fatorial = 1;
    printf("Digite um numero inteiro: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++){
        fatorial *= i;
    }
    printf("O fatorial de %d e %lld\n", n, fatorial);

    return 0;
}