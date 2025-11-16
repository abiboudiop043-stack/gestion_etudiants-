#include <stdio.h>
#include <stdlib.h>
#include "Etudiant.h"

int main() {
    Etudiant *tete = NULL;
    int choix, idRef;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Ajouter en tête\n");
        printf("2. Ajouter après un élément donné\n");
        printf("3. Supprimer par ID Kairos\n");
        printf("4. Afficher la liste\n");
        printf("5. Afficher la moyenne\n");
        printf("6. Supprimer le dernier\n");
        printf("7. Vider la liste\n");
        printf("8. Quitter\n");
        printf("Votre choix: ");
        scanf("%d", &choix);

        switch(choix) {
            case 1:
                tete = ajouterEnTete(tete);
                break;

            case 2:
                printf("ID Kairos de référence: ");
                scanf("%d", &idRef);
                tete = ajouterApres(tete, idRef);
                break;

            case 3:
                printf("ID à supprimer: ");
                scanf("%d", &idRef);
                tete = supprimerParId(tete, idRef);
                break;

            case 4:
                afficherListe(tete);
                break;

            case 5:
                printf("Moyenne: %.2f\n", moyenneListe(tete));
                break;

            case 6:
                tete = supprimerDernier(tete);
                break;

            case 7:
                tete = viderListe(tete);
                printf("Liste vidée.\n");
                break;

            case 8:
                printf("Au revoir !\n");
                break;

            default:
                printf("Choix invalide.\n");
        }

    } while(choix != 8);

    tete = viderListe(tete);
    return 0;
}
