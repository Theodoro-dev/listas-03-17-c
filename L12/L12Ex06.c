#include <stdio.h>
int main() {
int m[2][3];
int i, j, somaColuna;
for (i = 0; i < 2; i++) {
for (j = 0; j < 3; j++) {
printf("Digite m[%d][%d]: ", i, j);
scanf("%d", &m[i][j]);
}
}
for (j = 0; j < 3; j++) {
somaColuna = 0;
for (i = 0; i < 2; i++) {
somaColuna = somaColuna + m[i][j];
}
printf("Soma da coluna %d = %d\n", j,
somaColuna);
}
return 0;
}