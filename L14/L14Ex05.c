#include <stdio.h>
#include <stdlib.h>
int main() {
int *v;
int i;
v = (int*) calloc(5, sizeof(int));
if (v == NULL) {
printf("Erro de alocacao.\n");
return 1;
}
printf("Conteudo inicial do vetor:\n");
for (i = 0; i < 5; i++) {
printf("v[%d] = %d\n", i, v[i]);
}
free(v);
return 0;
}