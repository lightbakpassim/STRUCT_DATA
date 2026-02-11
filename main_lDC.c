#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Etudiant
{
    int numero;
    char nom[30];
    float moyenne;
    struct Etudiant *suivant;
    struct Etudiant *precedent;
} Etudiant;

// 2.Insertion en début de liste
Etudiant *insererDebut(Etudiant *tete, int num, char nom[], float moy)
{
    Etudiant *n = malloc(sizeof(Etudiant));

    n->numero = num;
    strcpy(n->nom, nom);
    n->moyenne = moy;
    n->precedent = NULL;
    n->suivant = tete;

    if (tete != NULL)
        tete->precedent = n;

    return n;
}

// 3.Insertion en fin de liste
Etudiant *insererFin(Etudiant *tete, int num, char nom[], float moy)
{
    Etudiant *n = malloc(sizeof(Etudiant));
    Etudiant *p = tete;

    n->numero = num;
    strcpy(n->nom, nom);
    n->moyenne = moy;
    n->suivant = NULL;

    if (tete == NULL)
    {
        n->precedent = NULL;
        return n;
    }

    while (p->suivant != NULL)
        p = p->suivant;

    p->suivant = n;
    n->precedent = p;

    return tete;
}

// 4.Insertion à une position quelconque
Etudiant *insererPosition(Etudiant *tete, int pos,
                          int num, char nom[], float moy)
{
    Etudiant *n, *p = tete;
    int i = 1;

    n = malloc(sizeof(Etudiant));
    n->numero = num;
    strcpy(n->nom, nom);
    n->moyenne = moy;

    if (pos == 1)
    {
        n->suivant = tete;
        n->precedent = NULL;
        if (tete)
            tete->precedent = n;
        return n;
    }

    while (p != NULL && i < pos - 1)
    {
        p = p->suivant;
        i++;
    }

    if (p == NULL)
    {
        printf("Position invalide.\n");
        free(n);
        return tete;
    }

    n->suivant = p->suivant;
    n->precedent = p;

    if (p->suivant != NULL)
        p->suivant->precedent = n;

    p->suivant = n;

    return tete;
}

// 5.Affichage de la liste
void afficherListe(Etudiant *tete)
{
    if (tete == NULL)
    {
        printf("Liste vide.\n");
        return;
    }

    while (tete != NULL)
    {
        printf("%d | %s | %.2f\n",
               tete->numero, tete->nom, tete->moyenne);
        tete = tete->suivant;
    }
}

// 6.Recherche par numéro
Etudiant *rechercher(Etudiant *tete, int num)
{
    while (tete != NULL)
    {
        if (tete->numero == num)
            return tete;
        tete = tete->suivant;
    }
    return NULL;
}

// 7.Suppression par numéro
Etudiant *supprimer(Etudiant *tete, int num)
{
    Etudiant *c = tete;

    while (c != NULL && c->numero != num)
        c = c->suivant;

    if (c == NULL)
    {
        printf("Etudiant non trouve.\n");
        return tete;
    }

    if (c->precedent != NULL)
        c->precedent->suivant = c->suivant;
    else
        tete = c->suivant;

    if (c->suivant != NULL)
        c->suivant->precedent = c->precedent;

    free(c);
    return tete;
}

// 8.Tri par moyenne croissante
void trierParMoyenne(Etudiant *t)
{
    Etudiant *i, *j;
    int num;
    char nom[30];
    float moy;

    for (i = t; i != NULL; i = i->suivant)
        for (j = i->suivant; j != NULL; j = j->suivant)
            if (i->moyenne > j->moyenne)
            {
                moy = i->moyenne;
                i->moyenne = j->moyenne;
                j->moyenne = moy;
                num = i->numero;
                i->numero = j->numero;
                j->numero = num;
                strcpy(nom, i->nom);
                strcpy(i->nom, j->nom);
                strcpy(j->nom, nom);
            }
}

// 9.Sauvegarde dans un fichier texte
void sauvegarderDansFichier(Etudiant *tete)
{
    FILE *f = fopen("etudiants2.txt", "w");

    if (f == NULL)
    {
        printf("Erreur fichier.\n");
        return;
    }

    while (tete != NULL)
    {
        fprintf(f, "%d %s %.2f\n",
                tete->numero, tete->nom, tete->moyenne);
        tete = tete->suivant;
    }

    fclose(f);
    printf("Sauvegarde reussie.\n");
}

// Chargement depuis le fichier
Etudiant *chargerDepuisFichier(Etudiant *tete)
{
    FILE *f = fopen("etudiants2.txt", "r");
    int num;
    char nom[30];
    float moy;

    if (!f)
        return tete;

    while (fscanf(f, "%d %s %f", &num, nom, &moy) != EOF)
        tete = insererFin(tete, num, nom, moy);

    fclose(f);
    return tete;
}

// Programme principal avec menu
int main()
{
    Etudiant *liste = NULL;
    int choix, num, pos;
    char nom[30];
    float moy;

    do
    {
        printf("\n--- MENU ---\n");
        printf("1. Inserer debut\n");
        printf("2. Inserer fin\n");
        printf("3. Inserer a une position\n");
        printf("4. Afficher\n");
        printf("5. Rechercher\n");
        printf("6. Supprimer\n");
        printf("7. Trier par moyenne\n");
        printf("8. Sauvegarder fichier\n");
        printf("9. Charger fichier\n");
        printf("0. Quitter\n");
        printf("Choix: ");
        scanf("%d", &choix);

        switch (choix)
        {
        case 1:
            printf("Numero: ");
            scanf("%d", &num);
            printf("Nom: ");
            scanf("%s", nom);
            printf("Moyenne: ");
            scanf("%f", &moy);
            liste = insererDebut(liste, num, nom, moy);
            break;

        case 2:
            printf("Numero: ");
            scanf("%d", &num);
            printf("Nom: ");
            scanf("%s", nom);
            printf("Moyenne: ");
            scanf("%f", &moy);
            liste = insererFin(liste, num, nom, moy);
            break;

        case 3:
            printf("Position: ");
            scanf("%d", &pos);
            printf("Numero: ");
            scanf("%d", &num);
            printf("Nom: ");
            scanf("%s", nom);
            printf("Moyenne: ");
            scanf("%f", &moy);
            liste = insererPosition(liste, pos, num, nom, moy);
            break;

        case 4:
            afficherListe(liste);
            break;

        case 5:
            printf("Numero: ");
            scanf("%d", &num);
            if (rechercher(liste, num))
                printf("Etudiant trouve.\n");
            else
                printf("Etudiant non trouve.\n");
            break;

        case 6:
            printf("Numero: ");
            scanf("%d", &num);
            liste = supprimer(liste, num);
            break;

        case 7:
            trierParMoyenne(liste);
            printf("Liste triee.\n");
            break;

        case 8:
            sauvegarderDansFichier(liste);
            break;

        case 9:
            liste = chargerDepuisFichier(liste);
            break;
        }
    } while (choix != 0);

    return 0;
}
