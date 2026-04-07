#include <stdio.h>
int main() {
int contador = 1, numero, quantidadePares = 0;
do {
printf("Digite o %d numero: ", contador);
scanf("%d", &numero);
if (numero % 2 == 0) {
quantidadePares++;
}
contador++;
} while (contador <= 10);
printf("Quantidade de pares = %d\n",
quantidadePares);
return 0;
}