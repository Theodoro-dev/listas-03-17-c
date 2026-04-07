#include <stdio.h>
int main() {
int numero, resultado;
printf("Digite um numero inteiro: ");
scanf("%d", &numero);
resultado = (numero >= 10) && (numero <= 20);
printf("Resultado de (numero >= 10 && numero <=
20): %d\n", resultado);
return 0;
}