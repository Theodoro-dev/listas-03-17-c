#include <stdio.h>
int main() {
int valor;
printf("Digite um numero de 0 a 6: ");
scanf("%d", &valor);
switch (valor) {
case 0:
printf("Nenhum dia passado\n");
break;
case 1:
printf("Um dia\n");
break;
case 2:
printf("Dois dias\n");
break;
case 3:
printf("Tres dias\n");
break;
case 4:
printf("Quatro dias\n");
break;
case 5:
printf("Cinco dias\n");
break;
case 6:
printf("Seis dias\n");
break;
default:
printf("Valor invalido.\n");
}
return 0;
}