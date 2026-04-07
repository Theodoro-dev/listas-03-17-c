#include <stdio.h>
int main() {
int i, numero, soma = 0;
for (i = 1; i <= 5; i++) {
printf("Digite o %d numero: ", i);
scanf("%d", &numero);
soma = soma + numero;
}
printf("Soma total = %d\n", soma);
return 0;
}