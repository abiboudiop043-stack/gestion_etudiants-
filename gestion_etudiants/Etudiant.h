#ifndef ETUDIANT_H
#define ETUDIANT_H

typedef struct Etudiant {
    int idKairos;
    char nom[50];
    float moyenne;
    struct Etudiant *suivant;
} Etudiant;

Etudiant* ajouterEnTete(Etudiant *tete);
Etudiant* ajouterApres(Etudiant *tete, int idKairosReference);
Etudiant* supprimerParId(Etudiant *tete, int idKairos);
void afficherListe(Etudiant *tete);
float moyenneListe(Etudiant *tete);
Etudiant* supprimerDernier(Etudiant *tete);
Etudiant* viderListe(Etudiant *tete);

#endif
