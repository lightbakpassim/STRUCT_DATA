# include <stdio.h>
# include <stdlib.h>

typedef struct Etudiant{
    int id;
    char nom;
    float moyenne;
    struct Etudiant* Suivant;


} Etudiant;

// creation 

Etudiant * createstudent(int id, char nom[], float moyenne){
    Etudiant *n= (Etudiant *)malloc(sizeof(Etudiant));
    n->id=id;
    strcpy (n-> nom, nom);
    n->Suivant = NULL;
    return n;

}

// insertion
Etudiant * insererFin(Etudiant *dernier id, nom, moyenne ){

}

int main(){
    printf("essaie 1 pour devenir milllionnaire ");
}