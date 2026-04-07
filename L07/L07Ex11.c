#include <stdio.h>
int main() {
int estacao;
printf("Digite um numero de 1 a 4: ");
scanf("%d", &estacao);
switch (estacao) {
case 1:
printf("Verao\n");
break;
case 2:
printf("Outono\n");
break;
case 3:
printf("Inverno\n");
break;
case 4:
printf("Primavera\n");
break;
default:
printf("Valor invalido.\n");
}
return 0;
}