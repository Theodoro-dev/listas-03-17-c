#include <stdio.h>
#include <stdlib.h>
int* criarVetor(int n) {
int *v;
int i;
v = (int*) malloc(n * sizeof(int));
if (v == NULL) {
return NULL;
}
for (i = 0; i < n; i++) {
printf("Digite v[%d]: ", i);
scanf("%d", &v[i]);
}
return v;
}
int main() {
int *v;
int n, i;
printf("Digite a quantidade de elementos: ");
scanf("%d", &n);
v = criarVetor(n);
if (v == NULL) {
printf("Erro de alocacao.\n");
return 1;
}
printf("\nValores do vetor:\n");
for (i = 0; i < n; i++) {
printf("v[%d] = %d\n", i, v[i]);
}
free(v);
return 0;
}