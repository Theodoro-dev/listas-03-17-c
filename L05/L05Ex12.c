#include <stdio.h>
int main() {
int numero;
printf("Digite um numero inteiro: ");
scanf("%d", &numero);
if (numero >= 1 && numero <= 100) {
printf("O numero esta no intervalo de 1 a
100.\n");
} else {
printf("O numero esta fora do intervalo de 1
a 100.\n");
}
return 0;
}