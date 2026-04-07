#include <stdio.h>
int main() {
int a, b;
printf("Digite o primeiro numero: ");
scanf("%d", &a);
printf("Digite o segundo numero: ");
scanf("%d", &b);
if (a == b) {
printf("Os numeros sao iguais.\n");
} else {
printf("Os numeros sao diferentes.\n");
}
return 0;
}