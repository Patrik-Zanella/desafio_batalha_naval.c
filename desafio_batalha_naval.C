#include <stdio.h>

#define TAM 10 //definindo o tamanho, OBS jogo feito de forma simples;

void mostrarVetor(char v[]) {
    for(int i=0;i<TAM;i++)
        printf("%c ", v[i]);
    printf("\n");
}

void mostrarMatriz(char m[TAM][TAM]) {
    for(int i=0;i<TAM;i++){
        for(int j=0;j<TAM;j++)
            printf("%c ", m[i][j]);
        printf("\n");
    }
}

int main(){
    int modulo;
    printf("=== BATALHA NAVAL ===\n");
    printf("1 - Novato (vetor, navio simples)\n");
    printf("2 - Aventureiro (matriz, navios diagonais)\n");
    printf("3 - Mestre (habilidades especiais)\n");
    printf("Modulo: ");
    scanf("%d",&modulo);

    // MODULO DO NOVATO 
    if(modulo==1){
        char linha[TAM];
        for(int i=0;i<TAM;i++)
            linha[i]='~';

        // posiciona um navio simples usando vetor
        linha[2]='N';
        linha[3]='N';

        mostrarVetor(linha);
    }

    // MODULO DO AVENTUREIRO
    else if(modulo==2){
        char tab[TAM][TAM];

        for(int i=0;i<TAM;i++)
            for(int j=0;j<TAM;j++)
                tab[i][j]='~';

        // navio na horizontal
        tab[4][2]='N';
        tab[4][3]='N';
        tab[4][4]='N';

        // navio na vertical
        tab[1][7]='N';
        tab[2][7]='N';
        tab[3][7]='N';

        // navio na diagonal
        tab[6][1]='N';
        tab[7][2]='N';
        tab[8][3]='N';

        mostrarMatriz(tab);
    }

    // MODULO DO MESTRE
    else if(modulo==3){
        char tab[TAM][TAM];

        for(int i=0;i<TAM;i++)
            for(int j=0;j<TAM;j++)
                tab[i][j]='~';

        int cx=5, cy=5; // centro da habilidade

        // Habilidade em cruz (+)
        for(int i=0;i<TAM;i++){
            tab[i][cy]='X';
            tab[cx][i]='X';
        }

        // Cone superior (triangular)
        for(int i=0;i<3;i++){
            for(int j=-i;j<=i;j++){
                int x = cx - (i+1);
                int y = cy + j;
                if(x>=0 && x<TAM && y>=0 && y<TAM)
                    tab[x][y]='X';
            }
        }

        // Octaedro simples (diamante)
        for(int i=-2;i<=2;i++){
            for(int j=-2;j<=2;j++){
                if( (i*i + j*j)<=4 ){ // limite circular/diamond
                    int x = cx+i;
                    int y = cy+j;
                    if(x>=0 && x<TAM && y>=0 && y<TAM)
                        tab[x][y]='X';
                }
            }
        }

        mostrarMatriz(tab);
    }

    else {
        printf("Opcao invalida.\n");
    }

    return 0;
}
