#include <stdio.h>
int main() {
int v[5];
int *p;
int i;
for (i = 0; i < 5; i++) {
printf("Digite v[%d]: ", i);
scanf("%d", &v[i]);
}
p = v;
printf("\nValores usando ponteiro:\n");
for (i = 0; i < 5; i++) {
printf("%d\n", *(p + i));
}
return 0;
}