#include <stdio.h>
int main() {
int n, i = 1;
printf("Digite um numero inteiro positivo: ");
scanf("%d", &n);
printf("Divisores de %d:\n", n);
do {
if (n % i == 0) {
printf("%d\n", i);
}
i++;
} while (i <= n);
return 0;
}