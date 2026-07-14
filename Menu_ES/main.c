#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void afficherMenu()
{
    printf("\n===Menu principal===\n");
    printf("1. Afficher un message\n");
    printf("2. Saisir et affichier un nombre\n");
    printf("3. Calculer la somme de deux nombres\n");
    printf("4. Quitter\n");
    printf("5. Votre choix : ");
}

int main()
{
    int choix;
    int nombre1, nombre2;
    int running=1;

    while (running)
    {
        /* code */
        afficherMenu();
        scanf("%d", &choix);

        switch (choix)
        {
        case 1:
            /* code */
            printf("\n>>>Bonjour ! Bienvenue dans le programme<<<\n");
            break;

        case 2:
        printf("\nEntrez un nombre : ");
        scanf("%d", &nombre1);
        printf("Voici le nombre que vous avez saisi : %d\n", nombre1);    
         
        case 3:
        printf("\nEntrez le premier nombre : ");
        scanf("%d", &nombre1);
        printf("Entrez le deuxieme nombre : ");
        scanf("%d", &nombre2);
        printf("La somme de %d et %d donne : %d\n", nombre1, nombre2, nombre1+nombre2); 

        case 4:
        printf("Au revoir !\n");
        running=0;
        break;
        default:
            printf("Veillez entrer une valeur correct !\n");
            while(getchar()!='\n');
            break;
        }
    }
    
}