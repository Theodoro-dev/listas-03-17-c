#include <stdio.h>
int main() {
int m[3][3];
int i, j;
for (i = 0; i < 3; i++) {
for (j = 0; j < 3; j++) {
printf("Digite m[%d][%d]: ", i, j);
scanf("%d", &m[i][j]);
}
}
printf("Diagonal secundaria:\n");
for (i = 0; i < 3; i++) {
printf("%d\n", m[i][2 - i]);
}
return 0;
}