#include <stdio.h>
int main() {
int idade, resultado;
printf("Digite a idade: ");
scanf("%d", &idade);
resultado = (idade >= 18);
printf("Resultado de (idade >= 18): %d\n",
resultado);
return 0;
}