#include <stdio.h>
#include <stdlib.h>
int main() {
int *v;
int n, i, soma = 0;
printf("Digite a quantidade de elementos: ");
scanf("%d", &n);
v = (int*) malloc(n * sizeof(int));
if (v == NULL) {
printf("Erro de alocacao.\n");
return 1;
}
for (i = 0; i < n; i++) {
printf("Digite v[%d]: ", i);
scanf("%d", &v[i]);
soma = soma + v[i];
}
printf("Soma = %d\n", soma);
free(v);
return 0;
}