#include <stdio.h>
void trocar(int *a, int *b) {
int aux;
aux = *a;
*a = *b;
*b = aux;
}
int main() {
int x, y;
printf("Digite o valor de x: ");
scanf("%d", &x);
printf("Digite o valor de y: ");
scanf("%d", &y);
trocar(&x, &y);
printf("Novo x = %d\n", x);
printf("Novo y = %d\n", y);
return 0;
}