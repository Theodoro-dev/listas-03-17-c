#include <stdio.h>
#include <stdlib.h>
int main() {
float *p;
p = (float*) malloc(sizeof(float));
if (p == NULL) {
printf("Erro de alocacao.\n");
return 1;
}
printf("Digite um numero real: ");
scanf("%f", p);
printf("Valor armazenado = %.2f\n", *p);
free(p);
return 0;
}