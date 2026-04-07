#include <stdio.h>
int main() {
int v[7];
int i, menor;
for (i = 0; i < 7; i++) {
printf("Digite o valor da posicao %d: ", i);
scanf("%d", &v[i]);
}
menor = v[0];
for (i = 1; i < 7; i++) {
if (v[i] < menor) {
menor = v[i];
}
}
printf("Menor valor = %d\n", menor);
return 0;
}