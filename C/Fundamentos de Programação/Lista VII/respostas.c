#include <stdio.h>

void imprimirListaDeQuestoes () {
    printf("* Lista de Questões *\n  * Questão 2\n  * Questão 3\n  * Questão 4\n\n");
}

void lerQuestao (int *n) {
    imprimirListaDeQuestoes();
    printf("Qual questão você quer visualizar? ");
    scanf("%d", n);
    
    while (*n < 2 || *n > 4) {;
        printf("Questão %d não existe!\n\n", *n);
        imprimirListaDeQuestoes();
        printf("Qual questão você quer visualizar? ");
        scanf("%d", n);
    }
}

void exibirMatriz(int lin, int col, int m[lin][col]) {
    for (int i = 0; i < lin; i++) {
        for (int j = 0; j < col; j++) {
            if (j == 0) {
                printf("\t");
            }
            printf("%d\t", m[i][j]);
        }
        printf("\n");
    }
}

int questao2 (int x, int y, int m[x][y], int c1, int c2) {
    if ((c1 > c2) || (c1 == c2) || (c1 < 0) || (c2 >= y)) {
        return 0;
    }
    
    int temp, i = c1, j = c2;
    
    for (int lin = 0; lin < x; lin++){
        for (i ; i < j; i++){
            temp = m[lin][i];
            m[lin][i] = m[lin][j];
            m[lin][j] = temp;
            j--;
        }
        
        i = c1;
        j = c2;
    }

    printf("\tMatriz modificada:\n");
    exibirMatriz(9, 7, m);
    
    return 1;
}

int main() {
    int n;
    
    lerQuestao(&n);
    
    if (n == 2) {
        int m[9][7] = {
            {1, 2, 4, 8, 6, 2, 0},
            {9, 7, 4, 0, 3, 1, 0},
            {8, 8, 4, 1, 2, 0, 1},
            {4, 7, 2, 1, 5, 4, 8},
            {2, 1, 2, 4, 0, 1, 0},
            {1, 8, 7, 2, 1, 3, 6},
            {9, 4, 5, 2, 0, 3, 2},
            {0, 1, 3, 5, 6, 9, 8},
            {7, 4, 1, 2, 3, 5, 0}
        };
        
        printf("\n  * Questão 2:\n\n");
        
        printf("\tMatriz original:\n");
        exibirMatriz(9, 7, m);
        printf("\n");
        
        questao2(9, 7, m, 1, 4);
    } else {
        if (n == 3) {
            printf("\n  * Questão 3:\n\n");
            
            
        } else {
            printf("\n  * Questão 4:\n\n");
            
            
        }
    }

    return 0;
}