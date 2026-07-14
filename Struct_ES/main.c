#include <stdio.h>
#include <string.h>

typedef struct
{
    /* data */
    char nom[50];
    char prenom[50];
    int age;
    float moyenne;
} Etudiant;

int main()
{
    Etudiant etudiant1;
    FILE *fichier;
    char nom_complet[100]; // buffer pour le nom complet

    printf("===Saisie des informations d'un etudiant===\n");

    // saisie de donnees
    printf("Nom : ");
    fgets(etudiant1.nom, sizeof(etudiant1.nom), stdin);
    etudiant1.nom[strcspn(etudiant1.nom, "\n")] = 0; // supprime \n

    printf("Prenom : ");
    fgets(etudiant1.prenom, sizeof(etudiant1.prenom), stdin);
    etudiant1.prenom[strcspn(etudiant1.prenom, "\n")] = 0;

    printf("Age : ");
    scanf("%d", &etudiant1.age);
    // vider le buffer d'entree apres le scanf
    while (getchar() != '\n');
        

    printf("Moyenne : ");
    scanf("%f", &etudiant1.moyenne);
    while (getchar() != '\n');

    // construction du nom complet dans un buffer separer
    snprintf(nom_complet, sizeof(nom_complet), "%s %s", etudiant1.nom, etudiant1.prenom);

    // affichage formater
    printf("===Affichage structurer===\n");
    printf("+------------------------------+----------------+---------------+-----------------+\n");
    printf("| Nom complet                  | Age            | Moyenne       | Mention         |\n");
    printf("+------------------------------+----------------+---------------+-----------------+\n");
    printf("| %-28s | %-14d | %-13.2f |", nom_complet, etudiant1.age, etudiant1.moyenne);

    //affciher la mention
    if(etudiant1.moyenne>=16)
    printf(" TB");
    else if(etudiant1.moyenne>=14)
    printf(" B");

    else if(etudiant1.moyenne>=12)
    printf(" AB");
    else if(etudiant1.moyenne>=10)
    printf(" P");
    else
    printf("Insuff");
    printf("              |\n");
    printf("+------------------------------+----------------+---------------+-----------------+\n");

    // sauvegarder dans un fichier binaire
    fichier=fopen("etudiant.dat", "wb");
    if(fichier!=NULL){
        fwrite(&etudiant1, sizeof(Etudiant), 1, fichier);
        fclose(fichier);
        printf("Fichier sauvergarder !");
    }else{
        printf("Erreur: impossible d'ouvrir le fichier en ecriture !\n");
    }

    //lecure de fichier
    printf("\n\n===Lecture du fichier===\n\n");
    fichier=fopen("etudiant.dat", "rb");
    if(fichier!=NULL){
        fread(&etudiant1, sizeof(Etudiant), 1, fichier);
        fclose(fichier);

        printf("\n===Donnees lues depuis le fichier===\n");
        printf("Nom: %s\n", etudiant1.nom);
        printf("Prenom: %s\n", etudiant1.prenom);
        printf("Age: %d", etudiant1.age);
        printf("Moyenne: %.2f\n", etudiant1.moyenne);
    }else{
        printf("Erreur: impossible d'ouvrir le fichier en lecture !\n");
    }
    return 0;
}
