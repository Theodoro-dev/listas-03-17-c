#include <stdio.h>
int main() {
int i;
float numero, soma = 0.0f, media;
for (i = 1; i <= 5; i++) {
printf("Digite o %d numero: ", i);
scanf("%f", &numero);
soma = soma + numero;
}
media = soma / 5.0f;
printf("Media = %.2f\n", media);
return 0;
}