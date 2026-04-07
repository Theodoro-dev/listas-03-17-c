#include <stdio.h>
int main() {
char nome[] = "UNICID";
char *p;
p = nome;
printf("String = %s\n", nome);
printf("Primeiro caractere = %c\n", *p);
return 0;
}