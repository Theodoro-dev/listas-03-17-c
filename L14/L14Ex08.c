#include <stdio.h>
#include <stdlib.h>
int main() {
char *nome;
nome = (char*) malloc(20 * sizeof(char));
if (nome == NULL) {
printf("Erro de alocacao.\n");
return 1;
}
printf("Digite uma palavra: ");
scanf("%19s", nome);
printf("Palavra digitada = %s\n", nome);
free(nome);
return 0;
}