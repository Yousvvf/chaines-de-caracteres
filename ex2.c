// Manuelle : Copier la première, puis ajouter la seconde

#include <stdio.h>

int main() 
{
    char texte[100];
    int longueur;

    printf("entrez une chaine de caracteres : ");
    fgets(texte, sizeof(texte), stdin);

    for (longueur = 0; texte[longueur] != '\0'; longueur++);
    
    if (longueur > 0 && texte[longueur - 1] == '\n') 
    {
        longueur--;
    }

    printf("la longueur est : %d\n", longueur);
    return 0;
}

// Avec strcat() pour comparaison

#include <stdio.h>

int main