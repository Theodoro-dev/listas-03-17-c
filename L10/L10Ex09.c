#include <stdio.h>
int main() {
int numero, quantidade = 0;
do {
printf("Digite um numero (negativo para
encerrar): ");
scanf("%d", &numero);
if (numero >= 0) {
quantidade++;
}
} while (numero >= 0);
printf("Quantidade de numeros nao negativos = %d
\n", quantidade);
return 0;
}