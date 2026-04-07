#include <stdio.h>
int main() {
int n, i = 1;
int fatorial = 1;
printf("Digite um numero inteiro positivo: ");
scanf("%d", &n);
do {
fatorial = fatorial * i;
i++;
} while (i <= n);
printf("Fatorial = %d\n", fatorial);
return 0;
}