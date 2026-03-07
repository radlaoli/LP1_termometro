#include <stdio.h>

int main(){

    int n;
    printf('Digite um numero inteiro: ');
    scanf('%d', &n);

    if (n<=1){
        printf('%d nao e primo', n);
    } else {
        int primo = 1; // Assume que o numero e primo
        for (int i = 2; i <= n/2; i++){
            if (n % i == 0){
                primo = 0; // O numero nao e primo
                break;
            }
        }
        if (primo){
            printf('%d e primo', n);
        } else {
            printf('%d nao e primo', n);
        }
    }

    return 0;
}