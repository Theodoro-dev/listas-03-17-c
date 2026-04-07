#include <stdio.h>
int main() {
int face;
printf("Digite um numero de 1 a 6: ");
scanf("%d", &face);
switch (face) {
case 1:
printf("Face 1\n");
break;
case 2:
printf("Face 2\n");
break;
case 3:
printf("Face 3\n");
break;
case 4:
printf("Face 4\n");
break;
case 5:
printf("Face 5\n");
break;
case 6:
printf("Face 6\n");
break;
default:
printf("Face invalida.\n");
}
return 0;
}