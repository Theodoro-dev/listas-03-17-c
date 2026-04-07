#include <stdio.h>
int main() {
int m[3][3];
int i, j, menor;
for (i = 0; i < 3; i++) {
for (j = 0; j < 3; j++) {
printf("Digite m[%d][%d]: ", i, j);
scanf("%d", &m[i][j]);
}
}
menor = m[0][0];
for (i = 0; i < 3; i++) {
for (j = 0; j < 3; j++) {
if (m[i][j] < menor) {
menor = m[i][j];
}
}
}
printf("Menor valor = %d\n", menor);
return 0;
}