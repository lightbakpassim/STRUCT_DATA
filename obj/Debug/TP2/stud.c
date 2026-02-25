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
Etudiant * insererFin(Etudiant *dernier, int id, char nom[], float moyenne){ 
    Etudiant *n= createstudent(id, nom, moyenne);
    if (dernier == NULL){
        return n;
    }
    n->Suivant = dernier->Suivant;
    dernier->Suivant = n;
    return n;
} 

// mention
char * mention(float moyenne){
    if (moyenne < 10){
        return "Echec";
    }
    else if (moyenne >= 10 && moyenne < 12){
        return "Passable";
    }
    else if (moyenne >= 12 && moyenne < 14){
        return "Assez Bien";
    }
    else if (moyenne >= 14 && moyenne < 16){
        return "Bien";
    }
    else if (moyenne >= 16 && moyenne < 18){
        return "Tres Bien";
    }
    else {
        return "Excellent";
    }
}

// affichage



int main(){
    printf("essaie 1 pour devenir milllionnaire ");
}