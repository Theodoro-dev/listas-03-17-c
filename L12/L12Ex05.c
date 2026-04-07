#include <stdio.h>
int main() {
int m[2][3];
int i, j, somaLinha;
for (i = 0; i < 2; i++) {
for (j = 0; j < 3; j++) {
printf("Digite m[%d][%d]: ", i, j);
scanf("%d", &m[i][j]);
}
}
for (i = 0; i < 2; i++) {
somaLinha = 0;
for (j = 0; j < 3; j++) {
somaLinha = somaLinha + m[i][j];
}
printf("Soma da linha %d = %d\n", i,
somaLinha);
}
return 0;
}