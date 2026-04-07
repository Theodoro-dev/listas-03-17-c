#include <stdio.h>
int main() {
float temperatura;
printf("Digite a temperatura em Celsius: ");
scanf("%f", &temperatura);
if (temperatura < 18.0f) {
printf("Clima frio.\n");
} else if (temperatura <= 28.0f) {
printf("Clima agradavel.\n");
} else {
printf("Clima quente.\n");
}
return 0;
}