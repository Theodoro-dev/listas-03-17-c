#include <stdio.h>
int main() {
int numero;
printf("Digite um numero inteiro: ");
scanf("%d", &numero);
if (numero % 2 == 0) {
printf("Multiplo de 2.\n");
} else if (numero % 3 == 0) {
printf("Multiplo de 3.\n");
} else {
printf("Nao eh multiplo de 2 nem de 3.\n");
}
return 0;
}