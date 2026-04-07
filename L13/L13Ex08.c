#include <stdio.h>
int main() {
int v[5];
int *p;
int i, soma = 0;
for (i = 0; i < 5; i++) {
printf("Digite v[%d]: ", i);
scanf("%d", &v[i]);
}
p = v;
for (i = 0; i < 5; i++) {
soma = soma + *(p + i);
}
printf("Soma = %d\n", soma);
return 0;
}