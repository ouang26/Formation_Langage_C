#include <stdio.h>

#define TAILLE 10

int main(){
    int nombres[TAILLE];
    int valeur;
    int compteur;
    FILE *fichier;

    // saisie de 10 nombres
    printf("===Saisie de %d nombre===\n", TAILLE);

    for(int i=0; i<TAILLE; i++){
        printf("Nombre %d : ", ++compteur);
        scanf("%d", &nombres[i]);
    }

    //affichier les donnees du tableau
    printf("\n\n===Affichage de donnees du Tableau===\n");
    printf("[");
    for(int i=0; i<TAILLE; i++){
        printf("%d", nombres[i]);
        if(i<TAILLE-1) printf(", ");
    }
    printf("]\n\n");

    //enregistrer les donnees dans un fichier
    fichier=fopen("nombres.txt", "w");
    if(fichier !=NULL){
        for(int i=0; i<TAILLE; i++){
            fprintf(fichier, "%d\n", nombres[i]);
        }
    }else{
        printf("Erreur: Impossible d'ouvrir le fichier en ecriture !\n");
    }
    fclose(fichier);

    //lecture de fichier
    fichier=fopen("nombres.txt", "r");
    if(fichier!=NULL){
        printf("\n\n===Lecture de donnees depuis le fichier===\n\n");
        compteur=0;
        int valeur;
        while (fscanf(fichier, "%d", &valeur)==1)
        {
            /* code */
            printf("Nombre %d: %d\n", ++compteur, valeur);
        }
        
    }else{
        printf("Erreur: Impossible d'ouvrir le fichier en lectcure !\n");
    }
    fclose(fichier);

    return 0;
}