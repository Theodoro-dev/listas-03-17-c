#include <stdio.h>
int main() {
int numero;
printf("Digite um numero de 1 a 5: ");
scanf("%d", &numero);
switch (numero) {
case 1:
printf("1 x 1 = 1\n");
break;
case 2:
printf("2 x 1 = 2\n");
break;
case 3:
printf("3 x 1 = 3\n");
break;
case 4:
printf("4 x 1 = 4\n");
break;
case 5:
printf("5 x 1 = 5\n");
break;
default:
printf("Valor invalido.\n");
}
return 0;
}