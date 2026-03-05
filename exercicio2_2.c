#include <stdio.h>

long long fatorialf(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * fatorialf(n - 1);
}

int main(){
    int n;
    long long fatorial=1;

    printf("Digite um numero inteiro: ");
    scanf("%d", &n);

    fatorial = fatorialf(n);
    printf("O fatorial de %d e %lld\n", n, fatorial);

    return 0;
}