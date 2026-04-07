#include <stdio.h>
int main() {
int v[7];
int i, maior;
for (i = 0; i < 7; i++) {
printf("Digite o valor da posicao %d: ", i);
scanf("%d", &v[i]);
}
maior = v[0];
for (i = 1; i < 7; i++) {
if (v[i] > maior) {
maior = v[i];
}
}
printf("Maior valor = %d\n", maior);
return 0;
}