#include <stdio.h>
int main() {
int golsA, golsB;
printf("Digite os gols do time A: ");
scanf("%d", &golsA);
printf("Digite os gols do time B: ");
scanf("%d", &golsB);
if (golsA > golsB) {
printf("Time A venceu.\n");
} else {
if (golsB > golsA) {
printf("Time B venceu.\n");
} else {
printf("Empate.\n");
}
}
return 0;
}