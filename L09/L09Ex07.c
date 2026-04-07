#include <stdio.h>
int main() {
int contador = 1, numero, soma = 0;
while (contador <= 5) {
printf("Digite o %d numero: ", contador);
scanf("%d", &numero);
soma = soma + numero;
contador++;
}
printf("Soma total = %d\n", soma);
return 0;
}