#include <stdio.h>
#define MAX 4

int main()
{
    int G[MAX][MAX] = {0};

    // ajout des arêtes
    G[0][1] = 1;
    G[0][2] = 1;
    G[1][0] = 1;
    G[1][3] = 1;
    G[2][0] = 1;
    G[3][1] = 1;

    printf("Matrice d'adjacence :\n");

    for (int i = 0; i < MAX; i++)
    {
        for (int j = 0; j < MAX; j++)
        {
            printf("  %d ", G[i][j]);
        }
        printf("\n");
    }
    return 0;
}
