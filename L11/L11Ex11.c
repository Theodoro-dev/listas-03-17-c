#include <stdio.h>
int main() {
int v[10];
int i, positivos = 0, negativos = 0, zeros = 0;
for (i = 0; i < 10; i++) {
printf("Digite o valor da posicao %d: ", i);
scanf("%d", &v[i]);
if (v[i] > 0) {
positivos++;
} else if (v[i] < 0) {
negativos++;
} else {
zeros++;
}
}
printf("Positivos = %d\n", positivos);
printf("Negativos = %d\n", negativos);
printf("Zeros = %d\n", zeros);
return 0;
}