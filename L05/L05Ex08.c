#include <stdio.h>
int main() {
int ano;
printf("Digite um ano: ");
scanf("%d", &ano);
if (ano % 4 == 0) {
printf("Ano bissexto pela regra simplificada
.\n");
} else {
printf("Ano nao bissexto pela regra
simplificada.\n");
}
return 0;
}