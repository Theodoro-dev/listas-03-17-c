#include <stdio.h>
int main() {
int contador = 1, numero, quantidadePares = 0;
while (contador <= 10) {
printf("Digite o %d numero: ", contador);
scanf("%d", &numero);
if (numero % 2 == 0) {
quantidadePares++;
}
contador++;
}
printf("Quantidade de pares = %d\n",
quantidadePares);
return 0;
}