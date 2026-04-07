#include <stdio.h>
int main() {
int a, b, resultado;
printf("Digite o primeiro numero: ");
scanf("%d", &a);
printf("Digite o segundo numero: ");
scanf("%d", &b);
resultado = (a != b);
printf("Resultado de (a != b): %d\n", resultado)
;
return 0;
}