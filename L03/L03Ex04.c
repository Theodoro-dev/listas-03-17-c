#include <stdio.h>
int main() {
int a, b, quociente, resto;
printf("Digite o primeiro numero: ");
scanf("%d", &a);
printf("Digite o segundo numero (diferente de
zero): ");
scanf("%d", &b);
quociente = a / b;
resto = a % b;
printf("Quociente = %d\n", quociente);
printf("Resto = %d\n", resto);
return 0;
}