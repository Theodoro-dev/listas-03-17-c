#include <stdio.h>
int main() {
int a, b, c, resultado;
printf("Digite o primeiro numero: ");
scanf("%d", &a);
printf("Digite o segundo numero: ");
scanf("%d", &b);
printf("Digite o terceiro numero: ");
scanf("%d", &c);
resultado = (a > b) && (a < c);
printf("Resultado de ((a > b) && (a < c)): %d\n"
, resultado);
return 0;
}