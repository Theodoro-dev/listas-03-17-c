#include <stdio.h>
int main() {
int hora;
printf("Digite a hora atual (0 a 23): ");
scanf("%d", &hora);
if (hora <= 11) {
printf("Bom dia.\n");
} else if (hora <= 17) {
printf("Boa tarde.\n");
} else {
printf("Boa noite.\n");
}
return 0;
}