#include <stdio.h>
#include <stdlib.h>
int main() {
int *p;
p = (int*) malloc(sizeof(int));
if (p == NULL) {
printf("Erro de alocacao.\n");
return 1;
}
printf("Digite um numero inteiro: ");
scanf("%d", p);
printf("Valor armazenado = %d\n", *p);
free(p);
return 0;
}