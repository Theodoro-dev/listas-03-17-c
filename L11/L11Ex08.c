#include <stdio.h>
int main() {
int v[5];
int i, procurado, encontrado = 0;
for (i = 0; i < 5; i++) {
printf("Digite o valor da posicao %d: ", i);
scanf("%d", &v[i]);
}
printf("Digite um numero para procurar: ");
scanf("%d", &procurado);
for (i = 0; i < 5; i++) {
if (v[i] == procurado) {
encontrado = 1;
}
}
if (encontrado == 1) {
printf("O numero esta no vetor.\n");
} else {
printf("O numero nao esta no vetor.\n");
}
return 0;
}