#include <stdio.h>
int main() {
float celsius, fahrenheit;
printf("Digite a temperatura em Celsius: ");
scanf("%f", &celsius);
fahrenheit = (9.0f * celsius) / 5.0f + 32.0f;
printf("Temperatura em Fahrenheit = %.2f\n",
fahrenheit);
return 0;
}