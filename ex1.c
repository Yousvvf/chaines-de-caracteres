#include <stdio.h>
#include <string.h>

int main()
{
    char x[50];

    printf("entrez une chaine de caracteres : ");
    fgets(x, sizeof(x), stdin);

    printf("%s", x);

    return 0;
}