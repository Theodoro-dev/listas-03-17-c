#include <stdio.h>
int main() {
float v[8];
float soma = 0.0f, media;
int i;
for (i = 0; i < 8; i++) {
printf("Digite o valor da posicao %d: ", i);
scanf("%f", &v[i]);
soma = soma + v[i];
}
media = soma / 8.0f;
printf("Media = %.2f\n", media);
return 0;
}