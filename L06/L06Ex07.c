#include <stdio.h>
int main() {
float salario;
printf("Digite o salario: ");
scanf("%f", &salario);
if (salario <= 2000.0f) {
printf("Faixa 1.\n");
} else if (salario <= 5000.0f) {
printf("Faixa 2.\n");
} else {
printf("Faixa 3.\n");
}
return 0;
}