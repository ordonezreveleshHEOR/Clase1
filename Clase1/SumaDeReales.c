/*Este programa permite sumar dos numeros reales*/
#include <stdio.h>
int main(){
    float a, b, c; //Declaración de variables como tipo float.
    printf("Ingrese el primer número\n");
    scanf("%f", &a);
    printf("Ingrese el segundo número\n");
    scanf("%f", &b);
    c = a + b;
    printf("El resultado de sumar %.2f + %e = %g\n ", a, b, c);
    return 0;

}