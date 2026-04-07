#include <stdio.h>
int main() {
float salario;
printf("Digite o salario: ");
scanf("%f", &salario);
if (salario > 3000.0f) {
printf("Recebe mais de R$ 3000,00.\n");
} else {
printf("Nao recebe mais de R$ 3000,00.\n");
}
return 0;
}