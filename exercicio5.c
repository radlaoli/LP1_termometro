#include <stdio.h>

int main(){

    char str[100];
    int cont = 0; 

    printf("Digite uma string e pressione Enter: ");
    scanf("%[^\n]", str); 

    for (int i = 0; str[i] != '\0'; i++) {
        cont++;
    }

    printf("A string possui %d caracteres\n", cont);

    return 0;
}