#include <stdio.h>
#include <stdlib.h>
int main() {
int *v;
int i;
v = (int*) malloc(3 * sizeof(int));
if (v == NULL) {
printf("Erro de alocacao inicial.\n");
return 1;
}
for (i = 0; i < 3; i++) {
printf("Digite v[%d]: ", i);
scanf("%d", &v[i]);
}
v = (int*) realloc(v, 6 * sizeof(int));
if (v == NULL) {
printf("Erro de realocacao.\n");
return 1;
}
for (i = 3; i < 6; i++) {
printf("Digite v[%d]: ", i);
scanf("%d", &v[i]);
}
printf("\nVetor completo:\n");
for (i = 0; i < 6; i++) {
printf("v[%d] = %d\n", i, v[i]);
}
free(v);
return 0;
}