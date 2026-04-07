#include <stdio.h>
int main() {
float temperatura;
printf("Digite a temperatura em Celsius: ");
scanf("%f", &temperatura);
if (temperatura < 20.0f) {
printf("Dia frio.\n");
} else {
printf("Dia quente.\n");
}
return 0;
}