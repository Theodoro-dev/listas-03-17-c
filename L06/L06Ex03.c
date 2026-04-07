#include <stdio.h>
int main() {
int idade;
printf("Digite a idade: ");
scanf("%d", &idade);
if (idade < 12) {
printf("Crianca.\n");
} else if (idade < 18) {
printf("Adolescente.\n");
} else {
printf("Adulta.\n");
}
return 0;
}