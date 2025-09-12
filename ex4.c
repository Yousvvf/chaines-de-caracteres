#include <stdio.h>
#include <string.h>

int main()
{
    char chaine1[100];
    char chaine2[100];

    printf("entre 1 : ");
    fgets(chaine1, sizeof(chaine1), stdin);

    printf("entre 2 : ");
    fgets(chaine2, sizeof(chaine2), stdin);

    if (strcmp(chaine1, chaine2) == 0) 
    {
        printf("les chaines sont identiques.\n");
    } 
    else 
    {
        printf("les chaines sont differentes.\n");
    }

    return 0;
}