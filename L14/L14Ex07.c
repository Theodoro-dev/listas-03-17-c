#include <stdio.h>
#include <stdlib.h>
int main() {
int *v;
int i;
v = (int*) malloc(6 * sizeof(int));
if (v == NULL) {
printf("Erro de alocacao.\n");
return 1;
}
for (i = 0; i < 6; i++) {
printf("Digite v[%d]: ", i);
scanf("%d", &v[i]);
}
printf("Valores pares:\n");
for (i = 0; i < 6; i++) {
if (v[i] % 2 == 0) {
printf("%d\n", v[i]);
}
}
free(v);
return 0;
}