#include <stdio.h>
int main() {
int v[10];
int i, quantidadePares = 0;
for (i = 0; i < 10; i++) {
printf("Digite o valor da posicao %d: ", i);
scanf("%d", &v[i]);
if (v[i] % 2 == 0) {
quantidadePares++;
}
}
printf("Quantidade de valores pares = %d\n",
quantidadePares);
return 0;
}