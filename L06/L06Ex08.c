#include <stdio.h>
int main() {
int numero;
printf("Digite um numero inteiro nao negativo: "
);
scanf("%d", &numero);
if (numero <= 9) {
printf("O numero possui 1 digito.\n");
} else if (numero <= 99) {
printf("O numero possui 2 digitos.\n");
} else {
printf("O numero possui 3 ou mais digitos.\n
");
}
return 0;
}