#include <stdio.h>
int main() {
int x;
int *p;
p = &x;
printf("Digite um numero inteiro: ");
scanf("%d", &x);
printf("Valor lido usando o ponteiro = %d\n", *p
);
return 0;
}