#include <stdio.h>
int main() {
int numero, resultado;
printf("Digite um numero inteiro: ");
scanf("%d", &numero);
resultado = (numero < 0) || (numero > 100);
printf("Resultado de (numero < 0 || numero >
100): %d\n", resultado);
return 0;
}