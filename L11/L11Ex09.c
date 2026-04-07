#include <stdio.h>
int main() {
int a[6], b[6];
int i;
for (i = 0; i < 6; i++) {
printf("Digite o valor da posicao %d: ", i);
scanf("%d", &a[i]);
}
for (i = 0; i < 6; i++) {
b[i] = a[i] * 2;
}
printf("\nVetor com os dobros:\n");
for (i = 0; i < 6; i++) {
printf("b[%d] = %d\n", i, b[i]);
}
return 0;
}