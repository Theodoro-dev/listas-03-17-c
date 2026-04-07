#include <stdio.h>
int main() {
int i, numero, quantidadePares = 0;
for (i = 1; i <= 10; i++) {
printf("Digite o %d numero: ", i);
scanf("%d", &numero);
if (numero % 2 == 0) {
quantidadePares = quantidadePares + 1;
}
}
printf("Quantidade de pares = %d\n",
quantidadePares);
return 0;
}