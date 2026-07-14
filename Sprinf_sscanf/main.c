#include <stdio.h>
#include <string.h>

int main(){
    //sprintf Ecrire dans une chaine
    char buffer[200];
    int jour=25;
    int mois=12;
    int annee=2024;
    float prix=99.99;

    sprintf(buffer, "Date : %02d/%02d/%2d - Prix : %.2f FCFA", jour, mois, annee, prix);
    printf("Chaine cree : %s\n", buffer);

    // sscanf: Lire dpuis une chaine
    char donnee[]="Jean 25 18.5";
    char nom[50];
    int age;
    float note;

    sscanf(donnee, "%s %d %f", nom, &age, &note);
    printf("\n===Extracion depuis une chaine===\n");
    printf("Nom : %s\n", nom);
    printf("Age : %d\n", age);
    printf("Note : %.2f\n", note);

    // Exemple avance : Parsing d'une ligne CSV
    char ligne[]="Dupon,Jean,35,Paris";
    char nomPer[30];
    char prenomPer[30];
    int agePer;
    char ville[30];

    sscanf(ligne, "%[^,],%[^,],%d,%s", nomPer, prenomPer, &agePer, ville);

    printf("\n\n===Parsing CSV==\n");
    printf("Nom : %s\n", nomPer);
    printf("Prenom : %s\n", prenomPer);
    printf("Age : %d\n", age);
    printf("Ville : %s\n", ville);

    return 0;
}