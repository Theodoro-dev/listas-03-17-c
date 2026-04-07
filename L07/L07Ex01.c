#include <stdio.h>
int main() {
int numero;
printf("Digite um numero de 1 a 3: ");
scanf("%d", &numero);
switch (numero) {
case 1:
printf("um\n");
break;
case 2:
printf("dois\n");
break;
case 3:
printf("tres\n");
break;
default:
printf("Opcao invalida.\n");
}
return 0;
}