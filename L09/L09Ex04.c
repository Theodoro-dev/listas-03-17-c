#include <stdio.h>
int main() {
int n, i = 1;
printf("Digite um numero inteiro positivo: ");
scanf("%d", &n);
while (i <= n) {
printf("%d\n", i);
i++;
}
return 0;
}