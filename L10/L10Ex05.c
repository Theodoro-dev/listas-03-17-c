#include <stdio.h>
int main() {
int n, i = 1, soma = 0;
printf("Digite um numero inteiro positivo: ");
scanf("%d", &n);
do {
soma = soma + i;
i++;
} while (i <= n);
printf("Soma = %d\n", soma);
return 0;
}