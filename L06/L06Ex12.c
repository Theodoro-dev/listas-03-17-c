#include <stdio.h>
int main() {
int mes;
printf("Digite o numero do mes (1 a 12): ");
scanf("%d", &mes);
if (mes <= 3) {
printf("Primeiro trimestre.\n");
} else if (mes <= 6) {
printf("Segundo trimestre.\n");
} else if (mes <= 9) {
printf("Terceiro trimestre.\n");
} else {
printf("Quarto trimestre.\n");
}
return 0;
}