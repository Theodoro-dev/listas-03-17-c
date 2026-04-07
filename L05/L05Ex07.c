#include <stdio.h>
int main() {
int numero;
printf("Digite um numero inteiro: ");
scanf("%d", &numero);
if (numero % 5 == 0) {
printf("O numero eh multiplo de 5.\n");
} else {
printf("O numero nao eh multiplo de 5.\n");
}
return 0;
}