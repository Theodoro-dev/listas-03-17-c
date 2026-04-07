#include <stdio.h>
int main() {
float nota;
int resultado;
printf("Digite a nota: ");
scanf("%f", &nota);
resultado = (nota >= 6.0f);
printf("Resultado de (nota >= 6.0): %d\n",
resultado);
return 0;
}