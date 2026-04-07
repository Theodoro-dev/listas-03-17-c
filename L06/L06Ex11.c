#include <stdio.h>
int main() {
float lado;
printf("Digite o lado do quadrado: ");
scanf("%f", &lado);
if (lado <= 0.0f) {
printf("Valor invalido.\n");
} else if (lado < 5.0f) {
printf("Quadrado pequeno.\n");
} else {
printf("Quadrado grande.\n");
}
return 0;
}