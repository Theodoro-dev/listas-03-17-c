#include <stdio.h>
#include <stdlib.h>
int main() {
int *v;
int i, maior;
v = (int*) malloc(4 * sizeof(int));
if (v == NULL) {
printf("Erro de alocacao.\n");
return 1;
}
for (i = 0; i < 4; i++) {
printf("Digite v[%d]: ", i);
scanf("%d", &v[i]);
}
maior = v[0];
for (i = 1; i < 4; i++) {
if (v[i] > maior) {
maior = v[i];
}
}
printf("Maior valor = %d\n", maior);
free(v);
return 0;
}