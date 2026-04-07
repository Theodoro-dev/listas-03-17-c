#include <stdio.h>
int main() {
int a[2][2], b[2][2], c[2][2];
int i, j;
printf("Leitura da matriz A:\n");
for (i = 0; i < 2; i++) {
for (j = 0; j < 2; j++) {
printf("Digite A[%d][%d]: ", i, j);
scanf("%d", &a[i][j]);
}
}
printf("\nLeitura da matriz B:\n");
for (i = 0; i < 2; i++) {
for (j = 0; j < 2; j++) {
printf("Digite B[%d][%d]: ", i, j);
scanf("%d", &b[i][j]);
}
}
for (i = 0; i < 2; i++) {
for (j = 0; j < 2; j++) {
c[i][j] = a[i][j] + b[i][j];
}
}
printf("\nMatriz soma:\n");
for (i = 0; i < 2; i++) {
for (j = 0; j < 2; j++) {
printf("%d ", c[i][j]);
}
printf("\n");
}
return 0;
}