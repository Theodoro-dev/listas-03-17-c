#include <stdio.h>
int main() {
char operador;
float a, b, resultado;
printf("Digite o primeiro numero: ");
scanf("%f", &a);
printf("Digite o operador (+, -, * ou /): ");
scanf(" %c", &operador);
printf("Digite o segundo numero: ");
scanf("%f", &b);
switch (operador) {
case ’+’:
resultado = a + b;
printf("Resultado = %.2f\n", resultado);
break;
case ’-’:
resultado = a - b;
printf("Resultado = %.2f\n", resultado);
break;
case ’*’:
resultado = a * b;
printf("Resultado = %.2f\n", resultado);
break;
case ’/’:
resultado = a / b;
printf("Resultado = %.2f\n", resultado);
break;
default:
printf("Operador invalido.\n");
}
return 0;
}