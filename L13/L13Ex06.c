#include <stdio.h>
int main() {
int a, b, aux;
int *p1, *p2;
p1 = &a;
p2 = &b;
printf("Digite o valor de a: ");
scanf("%d", &a);
printf("Digite o valor de b: ");
scanf("%d", &b);
aux = *p1;
*p1 = *p2;
*p2 = aux;
printf("Novo valor de a = %d\n", a);
printf("Novo valor de b = %d\n", b);
return 0;
}