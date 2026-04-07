#include <stdio.h>
int main() {
int contador = 1, numero, soma = 0;
do {
printf("Digite o %d numero: ", contador);
scanf("%d", &numero);
soma = soma + numero;
contador++;
} while (contador <= 5);
printf("Soma total = %d\n", soma);
return 0;
}