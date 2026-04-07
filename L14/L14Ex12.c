#include <stdio.h>
#include <stdlib.h>
int main() {
int *m;
int i, j;
int linhas = 2, colunas = 3;
m = (int*) malloc(linhas * colunas * sizeof(int)
);
if (m == NULL) {
printf("Erro de alocacao.\n");
return 1;
}
for (i = 0; i < linhas; i++) {
for (j = 0; j < colunas; j++) {
printf("Digite m[%d][%d]: ", i, j);
scanf("%d", &m[i * colunas + j]);
}
}
printf("\nMatriz:\n");
for (i = 0; i < linhas; i++) {
for (j = 0; j < colunas; j++) {
printf("%d ", m[i * colunas + j]);
}
printf("\n");
}
free(m);
return 0;
}