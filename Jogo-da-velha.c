//JOGO DA VELHA

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int ganhou(char mat[3][3]);

void marcar(char mat[3][3], int n);

void imprimir(char mat[3][3]);

int main(void){
    int i, j, n, res, velha;
    char mat[3][3];

    for(i=0; i<3; i++){
        for(j=0; j<3; j++){   
            mat[i][j] = ' ';    //zerar a matriz
        }
    }

    srand(time(NULL));
    n = rand()%2; //aleatoriedade para quem comeca o jogo

    printf("\n- - - Jogo da Velha - - -\n");
    imprimir(mat);
    do{
        if(n%2==0){
            printf("\nVez do jogador 'X': ");
            marcar(mat, n);
            n++;
        }
        else{
            printf("\nVez do jogador 'O': ");
            marcar(mat, n);
            n++;
        }
        res = ganhou(mat);

        imprimir(mat);
        velha++;

    }while (res==0 || velha<9);

    if (res==1) printf("\nVitoria do jogador 'X'!");
    else if (res==2) printf("\nVitoria do jogador 'O'!");
    else if (velha==8) printf("\nDeu velha!");

    return 0;
}

int ganhou(char mat[3][3]){
    int i, j;

    //laco para verificar a horizontal
    for(i=0; i<3; i++){
        if (mat[i][0]=='X' && mat[i][1]=='X' && mat[i][2]=='X') return 1;
        else if (mat[i][0]=='O' && mat[i][1]=='O' && mat[i][2]=='O') return 2;
    }

    //laco para verificar a vertical
    for(j=0; j<3; j++){
        if (mat[0][j]=='X' && mat[1][j]=='X' && mat[2][j]=='X') return 1;
        else if (mat[0][j]=='O' && mat[1][j]=='O' && mat[2][j]=='O') return 2;
    }
    //verificar as diagonais
    if((mat[0][0]=='X' && mat[1][1]=='X' && mat[2][2]=='X') || (mat[2][0]=='X' && mat[1][1]=='X' && mat[0][2]=='X')) return 1;
    else if((mat[0][0]=='O' && mat[1][1]=='O' && mat[2][2]=='O') || (mat[2][0]=='O' && mat[1][1]=='O' && mat[0][2]=='O')) return 2;

    return 0;
}

void marcar(char mat[3][3], int n){
    int pos, ver=0;

    printf("\nEscolha a posicao [ij] (ex:13): ");
    scanf("%d", &pos);


        switch (pos){
                case 11:{
                    if (n%2==0){
                        mat[0][0] = 'X';
                    }
                    else mat[0][0] = 'O';
                    break;
                }
                case 12:{
                    if (n%2==0){
                        mat[0][1] = 'X';
                    }
                    else mat[0][1] = 'O';
                    break;
                }
                case 13:
                    if (n%2==0){
                        mat[0][2] = 'X';
                    }
                    else mat[0][2] = 'O';
                    break;
                case 21:{
                    if (n%2==0){
                        mat[1][0] = 'X';
                    }
                    else mat[1][0] = 'O';
                    break;
                }
                case 22:{
                    if (n%2==0){
                        mat[1][1] = 'X';
                    }
                    else mat[1][1] = 'O';
                    break;
                }
                case 23:
                    if (n%2==0){
                        mat[1][2] = 'X';
                    }
                    else mat[1][2] = 'O';
                    break;
                case 31:{
                    if (n%2==0){
                        mat[2][0] = 'X';
                    }
                    else mat[2][0] = 'O';
                    break;
                }
                case 32:{
                    if (n%2==0){
                        mat[2][1] = 'X';
                    }
                    else mat[2][1] = 'O';
                    break;
                }
                case 33:
                    if (n%2==0){
                        mat[2][2] = 'X';
                    }
                    else mat[2][2] = 'O';
                    break;
                default:
                    printf("\nOpcao invalida!");
                    ver = 1;
            }

}

void imprimir(char mat[3][3]){
    int i;
    for(i=0; i<3; i++){
        printf("\n  %c | %c | %c", mat[i][0], mat[i][1], mat[i][2]);
        if(i<2) printf("\n -----------");
    }
    printf("\n");
}
