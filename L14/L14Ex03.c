#include <stdio.h>
#include <stdlib.h>
int main() {
int *v;
int i;
v = (int*) malloc(5 * sizeof(int));
if (v == NULL) {
printf("Erro de alocacao.\n");
return 1;
}
for (i = 0; i < 5; i++) {
printf("Digite v[%d]: ", i);
scanf("%d", &v[i]);
}
printf("\nValores lidos:\n");
for (i = 0; i < 5; i++) {
printf("v[%d] = %d\n", i, v[i]);
}
free(v);
return 0;
}