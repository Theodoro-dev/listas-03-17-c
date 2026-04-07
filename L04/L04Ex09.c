#include <stdio.h>
int main() {
int numero, resultado;
printf("Digite um numero inteiro: ");
scanf("%d", &numero);
resultado = !(numero == 0);
printf("Resultado de !(numero == 0): %d\n",
resultado);
return 0;
}