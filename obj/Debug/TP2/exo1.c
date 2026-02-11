#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Noeud
{
    int donnee;
    struct Noeud *precedent;
    struct Noeud *suivant;
} Noeud;
void afficherAvant(Noeud *tete)
{
    Noeud *temp = tete;
    while (temp != NULL)
    {
        printf("%d <-> ", temp->donnee);
        if (temp->suivant == NULL)
            break;
        temp = temp->suivant;
    }
    printf("NULL\n");
}

void afficherArriere(Noeud *queue)
{
    Noeud *temp = queue;
    while (temp != NULL)
    {
        printf("%d <-> ", temp->donnee);
        temp = temp->precedent;
    }
    printf("NULL\n");
}

int main()
{
    Noeud *tete = NULL;
    printf("Liste vide.\n");
    afficherAvant(tete);
    return 0;
}
