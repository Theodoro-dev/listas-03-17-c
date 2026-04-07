#include <stdio.h>
int main() {
char turno;
printf("Digite o turno (M, T ou N): ");
scanf(" %c", &turno);
switch (turno) {
case ’M’:
case ’m’:
printf("Manha\n");
break;
case ’T’:
case ’t’:
printf("Tarde\n");
break;
case ’N’:
case ’n’:
printf("Noite\n");
break;
default:
printf("Turno invalido.\n");
}
return 0;
}