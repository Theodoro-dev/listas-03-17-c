#include <stdio.h>
int main() {
int n, i = 1;
printf("Digite um numero inteiro positivo: ");
scanf("%d", &n);
printf("Divisores de %d:\n", n);
while (i <= n) {
if (n % i == 0) {
printf("%d\n", i);
}
i++;
}
return 0;
}