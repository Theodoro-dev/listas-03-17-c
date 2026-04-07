#include <stdio.h>
int main() {
int v[6];
int i;
for (i = 0; i < 6; i++) {
printf("Digite o valor da posicao %d: ", i);
scanf("%d", &v[i]);
}
printf("\nValores em ordem inversa:\n");
for (i = 5; i >= 0; i--) {
printf("%d\n", v[i]);
}
return 0;
}