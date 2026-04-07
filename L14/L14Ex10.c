#include <stdio.h>
#include <stdlib.h>
int main() {
float *v;
float soma = 0.0f, media;
int i;
v = (float*) malloc(5 * sizeof(float));
if (v == NULL) {
printf("Erro de alocacao.\n");
return 1;
}
for (i = 0; i < 5; i++) {
printf("Digite v[%d]: ", i);
scanf("%f", &v[i]);
soma = soma + v[i];
}
media = soma / 5.0f;
printf("Media = %.2f\n", media);
free(v);
return 0;
}