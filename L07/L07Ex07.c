#include <stdio.h>
int main() {
int conceito;
printf("Digite um numero de 1 a 5: ");
scanf("%d", &conceito);
switch (conceito) {
case 1:
printf("Pessimo\n");
break;
case 2:
printf("Ruim\n");
break;
case 3:
printf("Regular\n");
break;
case 4:
printf("Bom\n");
break;
case 5:
printf("Otimo\n");
break;
default:
printf("Opcao invalida.\n");
}
return 0;
}