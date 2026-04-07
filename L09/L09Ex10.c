#include <stdio.h>
int main() {
int n, i = 1;
int fatorial = 1;
printf("Digite um numero inteiro positivo: ");
scanf("%d", &n);
while (i <= n) {
fatorial = fatorial * i;
i++;
}
printf("Fatorial = %d\n", fatorial);
return 0;
}