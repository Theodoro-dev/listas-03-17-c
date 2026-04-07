#include <stdio.h>
int main() {
char letra;
printf("Digite uma letra: ");
scanf(" %c", &letra);
switch (letra) {
case ’a’:
case ’e’:
case ’i’:
case ’o’:
case ’u’:
printf("Eh vogal minuscula.\n");
break;
default:
printf("Nao eh vogal minuscula.\n");
}
return 0;
}