#include <stdio.h>
int main() {
int m[2][3], t[3][2];
int i, j;
for (i = 0; i < 2; i++) {
for (j = 0; j < 3; j++) {
printf("Digite m[%d][%d]: ", i, j);
scanf("%d", &m[i][j]);
}
}
for (i = 0; i < 2; i++) {
for (j = 0; j < 3; j++) {
t[j][i] = m[i][j];
}
}
printf("\nMatriz transposta:\n");
for (i = 0; i < 3; i++) {
for (j = 0; j < 2; j++) {
printf("%d ", t[i][j]);
}
printf("\n");
}
return 0;
}