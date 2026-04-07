#include <stdio.h>
int main() {
int n, i;
int fatorial = 1;
printf("Digite um numero inteiro positivo: ");
scanf("%d", &n);
for (i = 1; i <= n; i++) {
fatorial = fatorial * i;
}
printf("Fatorial = %d\n", fatorial);
return 0;
}