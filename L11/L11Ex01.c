#include <stdio.h>
int main() {
int v[5];
int i;
for (i = 0; i < 5; i++) {
printf("Digite o valor da posicao %d: ", i);
scanf("%d", &v[i]);
}
printf("\nValores lidos:\n");
for (i = 0; i < 5; i++) {
printf("v[%d] = %d\n", i, v[i]);
}
return 0;
}