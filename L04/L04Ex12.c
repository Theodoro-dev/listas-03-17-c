#include <stdio.h>
int main() {
int a, b, resultado;
printf("Digite o primeiro numero: ");
scanf("%d", &a);
printf("Digite o segundo numero: ");
scanf("%d", &b);
resultado = (a == b) || (a > 100);
printf("Resultado de ((a == b) || (a > 100)): %d
\n", resultado);
return 0;
}