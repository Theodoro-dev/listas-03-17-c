#include <stdio.h>
int main() {
int numero, soma = 0;
do {
printf("Digite um numero (0 para encerrar):
");
scanf("%d", &numero);
if (numero != 0) {
soma = soma + numero;
}
} while (numero != 0);
printf("Soma total = %d\n", soma);
return 0;
}