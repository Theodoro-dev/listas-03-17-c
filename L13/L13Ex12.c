#include <stdio.h>
int main() {
int v[5] = {10, 20, 30, 40, 50};
int *p;
int i;
p = v;
for (i = 0; i < 5; i++) {
printf("Endereco de v[%d] = %p\n", i, (void
*)(p + i));
}
return 0;
}