#include <stdio.h>
int main() {
int v[8];
int i, maior, posicaoMaior;
for (i = 0; i < 8; i++) {
printf("Digite o valor da posicao %d: ", i);
scanf("%d", &v[i]);
}
maior = v[0];
posicaoMaior = 0;
for (i = 1; i < 8; i++) {
if (v[i] > maior) {
maior = v[i];
posicaoMaior = i;
}
}
printf("Maior valor = %d\n", maior);
printf("Posicao do maior valor = %d\n",
posicaoMaior);
return 0;
}