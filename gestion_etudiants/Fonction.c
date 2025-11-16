#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Etudiant.h"

Etudiant* creerEtudiant() {
    Etudiant *e = (Etudiant*)malloc(sizeof(Etudiant));
    printf("ID Kairos: ");
    scanf("%d", &e->idKairos);
    printf("Nom: ");
    scanf("%s", e->nom);
    printf("Moyenne: ");
    scanf("%f", &e->moyenne);
    e->suivant = NULL;
    return e;
}

Etudiant* ajouterEnTete(Etudiant *tete) {
    Etudiant *e = creerEtudiant();
    e->suivant = tete;
    return e;
}

Etudiant* ajouterApres(Etudiant *tete, int idRef) {
    Etudiant *tmp = tete;
    while(tmp && tmp->idKairos != idRef)
        tmp = tmp->suivant;

    if(!tmp) {
        printf("Étudiant référence introuvable.\n");
        return tete;
    }

    Etudiant *e = creerEtudiant();
    e->suivant = tmp->suivant;
    tmp->suivant = e;
    return tete;
}

Etudiant* supprimerParId(Etudiant *tete, int id) {
    if(!tete) return NULL;

    if(tete->idKairos == id) {
        Etudiant *a = tete->suivant;
        free(tete);
        return a;
    }

    Etudiant *tmp = tete;
    while(tmp->suivant && tmp->suivant->idKairos != id)
        tmp = tmp->suivant;

    if(tmp->suivant) {
        Etudiant *a = tmp->suivant;
        tmp->suivant = a->suivant;
        free(a);
    } else {
        printf("ID non trouvé.\n");
    }

    return tete;
}

void afficherListe(Etudiant *tete) {
    if(!tete) {
        printf("Liste vide.\n");
        return;
    }

    Etudiant *tmp = tete;
    while(tmp) {
        printf("[%d | %s | %.2f]\n", tmp->idKairos, tmp->nom, tmp->moyenne);
        tmp = tmp->suivant;
    }
}

float moyenneListe(Etudiant *tete) {
    if(!tete) return 0;

    float sum = 0;
    int count = 0;
    Etudiant *tmp = tete;

    while(tmp) {
        sum += tmp->moyenne;
        count++;
        tmp = tmp->suivant;
    }

    return sum / count;
}

Etudiant* supprimerDernier(Etudiant *tete) {
    if(!tete) return NULL;
    if(!tete->suivant) {
        free(tete);
        return NULL;
    }

    Etudiant *tmp = tete;
    while(tmp->suivant->suivant)
        tmp = tmp->suivant;

    free(tmp->suivant);
    tmp->suivant = NULL;
    return tete;
}

Etudiant* viderListe(Etudiant *tete) {
    Etudiant *tmp;
    while(tete) {
        tmp = tete;
        tete = tete->suivant;
        free(tmp);
    }
    return NULL;
}
