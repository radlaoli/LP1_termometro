#include <stdio.h>

int main(){
    float x;
    char unidade;

    printf("Digite a temperatura: ");
    scanf("%f", &x);

    printf("Digite a unidade de medida (F para Fahrenheit, C para Celsius): ");
    scanf(" %c", &unidade);

    if(unidade == 'F'){
        float f = (x - 32) * 5 / 9 + 273.15;
        printf("%.2f F e igual a %.2f K\n", x, f);
    } else if(unidade == 'C'){
        float c = x + 273.15;
        printf("%.2f C e igual a %.2f K\n", x, c);
    } else {
        printf("Unidade de medida inválida.\n");
    }

    return 0;
}