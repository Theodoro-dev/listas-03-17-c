#include <stdio.h>
int main() {
int numero, quantidade = 0;
printf("Digite um numero (negativo para encerrar
): ");
scanf("%d", &numero);
while (numero >= 0) {
quantidade++;
printf("Digite um numero (negativo para
encerrar): ");
scanf("%d", &numero);
}
printf("Quantidade de numeros nao negativos = %d
\n", quantidade);
return 0;
}