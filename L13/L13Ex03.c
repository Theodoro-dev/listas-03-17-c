#include <stdio.h>
int main() {
int x = 5;
int *p;
p = &x;
printf("Valor inicial de x = %d\n", x);
*p = 20;
printf("Novo valor de x = %d\n", x);
return 0;
}