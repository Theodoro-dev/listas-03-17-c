#include <stdio.h>
int main() {
float n1, n2, media;
printf("Digite a primeira nota: ");
scanf("%f", &n1);
printf("Digite a segunda nota: ");
scanf("%f", &n2);
media = (n1 * 2.0f + n2 * 3.0f) / 5.0f;
printf("Media ponderada = %.2f\n", media);
return 0;
}