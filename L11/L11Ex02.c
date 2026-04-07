#include <stdio.h>
int main() {
int v[10];
int i, soma = 0;
for (i = 0; i < 10; i++) {
printf("Digite o valor da posicao %d: ", i);
scanf("%d", &v[i]);
soma = soma + v[i];
}
printf("Soma dos elementos = %d\n", soma);
return 0;
}