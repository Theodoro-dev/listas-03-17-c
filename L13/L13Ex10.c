#include <stdio.h>
void incrementar(int *p) {
*p = *p + 1;
}
int main() {
int x;
printf("Digite um numero inteiro: ");
scanf("%d", &x);
incrementar(&x);
printf("Valor apos incremento = %d\n", x);
return 0;
}