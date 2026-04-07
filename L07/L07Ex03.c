#include <stdio.h>
int main() {
int trimestre;
printf("Digite um numero de 1 a 4: ");
scanf("%d", &trimestre);
switch (trimestre) {
case 1:
printf("Primeiro trimestre\n");
break;
case 2:
printf("Segundo trimestre\n");
break;
case 3:
printf("Terceiro trimestre\n");
break;
case 4:
printf("Quarto trimestre\n");
break;
default:
printf("Valor invalido.\n");
}
return 0;
}