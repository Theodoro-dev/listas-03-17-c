#include <stdio.h>
int main() {
int a, b;
printf("Digite o primeiro numero: ");
scanf("%d", &a);
printf("Digite o segundo numero: ");
scanf("%d", &b);
if (a > b) {
printf("O primeiro numero eh maior.\n");
} else if (b > a) {
printf("O segundo numero eh maior.\n");
} else {
printf("Os numeros sao iguais.\n");
}
return 0;
}