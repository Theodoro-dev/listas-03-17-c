#include <stdio.h>
int main() {
int m[3][3];
int i, j, quantidadePares = 0;
for (i = 0; i < 3; i++) {
for (j = 0; j < 3; j++) {
printf("Digite m[%d][%d]: ", i, j);
scanf("%d", &m[i][j]);
if (m[i][j] % 2 == 0) {
quantidadePares++;
}
}
}
printf("Quantidade de pares = %d\n",
quantidadePares);
return 0;
}