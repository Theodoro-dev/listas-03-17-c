#include <stdio.h>
int main() {
float media;
printf("Digite a media final: ");
scanf("%f", &media);
if (media >= 9.0f) {
printf("Conceito A.\n");
} else if (media >= 7.0f) {
printf("Conceito B.\n");
} else if (media >= 5.0f) {
printf("Conceito C.\n");
} else {
printf("Conceito D.\n");
}
return 0;
}