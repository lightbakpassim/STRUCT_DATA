#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Etudiants
{
    int numero;
    char nom[30];
    float moyenne;
    struct Etudiants *suivant;
} Etudiants;

// insertion en debut de liste

Etudiants *insertDebut(Etudiants *tete, int numero, char nom[], float moyenne)
{
    Etudiants *newEtudiants = (Etudiants *)malloc(sizeof(Etudiants));
    newEtudiants->numero = numero;
    strcpy(newEtudiants->nom, nom);
    newEtudiants->moyenne = moyenne;
    newEtudiants->suivant = tete;
}

// insertion en fin de liste

Etudiants *insertFin(Etudiants *tete, int numero, char nom[], float moyenne)
{
    Etudiants *newEtudiants = (Etudiants *)malloc(sizeof(Etudiants));
    Etudiants *p = tete;
    newEtudiants->numero = numero;
    strcpy(newEtudiants->nom, nom);
    newEtudiants->moyenne = moyenne;
    newEtudiants->suivant = NULL;

    if (tete == NULL)
        return newEtudiants;
    while (p->suivant != NULL)
        p = p->suivant;
    p->suivant = newEtudiants;
    return tete;
}

int main()
{
    printf("Hello world!\n");

    return 0;
}