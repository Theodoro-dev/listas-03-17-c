#include <stdio.h>
int main() {
int a, b;
int *p1, *p2;
p1 = &a;
p2 = &b;
printf("Digite o primeiro numero: ");
scanf("%d", &a);
printf("Digite o segundo numero: ");
scanf("%d", &b);
printf("Soma = %d\n", *p1 + *p2);
return 0;
}