#include <stdio.h>
int main() {
float nota = 7.5f;
float *p;
p = &nota;
printf("Valor da variavel = %.2f\n", nota);
printf("Valor acessado pelo ponteiro = %.2f\n",
*p);
return 0;
}