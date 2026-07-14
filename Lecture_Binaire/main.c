#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct
{
    /* data */
    int id;
    char nom[50];
    float salaire;
} Employe;

int main()
{
    Employe employes[3] = {
        {1, "Dev Ouang", 3500.00},
        {2, "Dupon Jean", 3200.00},
        {3, "Richard Ouang", 6000.00}};

    FILE *fichier;

    // ecriture binaire
    printf("\n===Ecriture binaire des employes===\n");
    fichier = fopen("employes.bin", "wb");
    if (fichier != NULL)
    {
        fwrite(&employes, sizeof(Employe), 3, fichier);
        fclose(fichier);
        printf("3 employes sauvegarder dans employes.bin !\n");
    }
    else
    {
        printf("Erreur: Impossible d'ouvrir le fichier en ecriture !\n");
        return 1;
    }

    // lecture Binaire
    printf("\n===Lecture Binaire===\n");
    Employe employeLu;
    fichier = fopen("employes.bin", "rb");

    if (fichier != NULL)
    {
        while (fread(&employeLu, sizeof(Employe), 1, fichier) == 1)
        {
            /* code */
            printf("%d %-20s %-20.2f\n", employeLu.id, employeLu.nom, employeLu.salaire);
        }
        fclose(fichier);
    }
    else
    {
        printf("Erreur : Impossible d'ouvrir le fichier en Lecture !\n");
    }

    // GENERATION DE RAPPORT DE TEXTE
    printf("\n==Generation du rapport===\n");
    fichier = fopen("rapport_employes.txt", "w");

    if (fichier != NULL)
    {
        fprintf(fichier, "RAPPORT DES EMPLOYES\n");
        fprintf(fichier, "=======================\n\n");
        fprintf(fichier, "|%-5s| %-18s| %-8s|\n", "ID", "NOM", "SALAIRE");
        fprintf(fichier, "+-----+-------------------+----------+\n");

        float salaire_totales = 0;
        for (int i = 0; i < 3; i++)
        {
            fprintf(fichier, "%-5d %-20s %-10.2f\n", employes[i].id, employes[i].nom, employes[i].salaire);
            salaire_totales += employes[i].salaire;
        }

        fprintf(fichier, "\n\nTotal des salaires : %.2f\n", salaire_totales);
        fprintf(fichier, "Salaire Moyen : %.2f\n", salaire_totales / 3);

        fclose(fichier);
        printf("Rapport generer dans rapport_employes.txt\n");
    }
    else
    {
        printf("Erreur : Impossible d'ouvrir le fichier !\n");
    }

    // affichage du rapport a l'ecran
    printf("\n\n===Contenu du rapport===\n");
    char ligne[200];
    fichier = fopen("rapport_employes.txt", "r");
    if (fichier != NULL)
    {
        while (fgets(ligne, sizeof(ligne), fichier) != NULL)
        {
            /* code */
            printf("%s", ligne);
        }
        fclose(fichier);
    }
    return 0;
}