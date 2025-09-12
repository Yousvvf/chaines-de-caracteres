// Manuelle : Copier la première, puis ajouter la seconde

#include <stdio.h>

int main()
{
    char user[100];
    char user1[100];
    char cpy[200];
    int i = 0, j = 0;

    printf("entre : ");
    fgets(user, sizeof(user), stdin);

    printf("entre : ");
    fgets(user1, sizeof(user1), stdin);

    while (user[i] != '\0') 
    {
        if (user[i] == '\n') 
        {
            user[i] = '\0';
            break;
        }
        i++;
    }

    i = 0;

    while (user[i] != '\0') 
    {
        cpy[i] = user[i];
        i++;
    }

    while (user1[j] != '\0') 
    {
        if (user1[j] == '\n') 
        {
            j++;
            continue;
        }
        cpy[i] = user1[j];
        i++;
        j++;
    }

    cpy[i] = '\0';

    printf("chaine concatenee : %s \n", cpy);

    return 0;
}

// Avec strcat() pour comparaison

#include <stdio.h>
#include <string.h>

int main() 
{
    char chaine1[100];
    char chaine2[100];
    char chaine[250];

    printf("entre 1 : ");
    fgets(chaine1, sizeof(chaine1), stdin);
    chaine1[strcspn(chaine1, "\n")] = '\0';

    printf("entre 2 : ");
    fgets(chaine2, sizeof(chaine2), stdin);
    chaine2[strcspn(chaine2, "\n")] = '\0';

    strcpy(chaine, chaine1);
    strcat(chaine, chaine2);

    printf("chaine concatenee : %s\n", chaine);

    return 0;
}