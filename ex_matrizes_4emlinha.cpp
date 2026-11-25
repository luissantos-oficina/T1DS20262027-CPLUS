#include <stdio.h>
#include <iostream>
using namespace std;

// JOGO 4 EM LINHA //

const int LINHAS = 6;
const int COLUNAS = 9;

void preencheTabuleiro(string arr[LINHAS][COLUNAS]);
void mostraTabuleiro(string arr[LINHAS][COLUNAS]);
int pedePecaJogador();
bool colocaPecaTabuleiro(string peca, int coluna, string arr[LINHAS][COLUNAS]);
bool tabuleiroCheio(string arr[LINHAS][COLUNAS]);
bool ganhouJogo(int &quemGanhou, string arr[LINHAS][COLUNAS]);

int main() {
    string tabuleiro[LINHAS][COLUNAS];
    int quemJoga=1; // 1-X -1º jogar // 2-O -2ºjogar !
    int quemGanhou=0;
    int colunaJogar = 0;
    bool jogou = false;

    preencheTabuleiro(tabuleiro);
    tabuleiro[0][1] = "s";
    do {
        mostraTabuleiro(tabuleiro);
        colunaJogar = pedePecaJogador();
        jogou = colocaPecaTabuleiro("X", colunaJogar, tabuleiro);
    } while (!ganhouJogo(quemGanhou, tabuleiro) && !tabuleiroCheio(tabuleiro));

    /*tabuleiro[0][1] = "s";
    mostraTabuleiro(tabuleiro);
    mostraTabuleiro(tabuleiro);*/

    return 0;
}

void preencheTabuleiro(string arr[LINHAS][COLUNAS]) {
    for (int i=0; i<LINHAS; i++) {
        for (int j=0; j<COLUNAS; j++) {
            arr[i][j] = " ";
        }
    }
}




void mostraTabuleiro(string arr[LINHAS][COLUNAS]) {

    cout << "\n **** 4 EM LINHA **** \n\n";
    cout << "|" << arr[5][0] << "|" << arr[5][1] << "|3|4|5|6|7|8|9|\n";
    cout << "|" << arr[4][0] << "|" << arr[4][1] << "|3|4|5|6|7|8|9|\n";
    cout << "|" << arr[3][0] << "|" << arr[3][1] << "|3|4|5|6|7|8|9|\n";
    cout << "|" << arr[2][0] << "|" << arr[2][1] << "|3|4|5|6|7|8|9|\n";
    cout << "|" << arr[1][0] << "|" << arr[1][1] << "|3|4|5|6|7|8|9|\n";
    cout << "|" << arr[0][0] << "|" << arr[0][1] << "|3|4|5|6|7|8|9|\n";
    cout << " - - - - - - - - - \n";
    cout << "|1|2|3|4|5|6|7|8|9|\n";
    /*
    for (int i=LINHAS-1; i>=0; i--) {
        cout << "|";
        for (int j=0; j<COLUNAS; j++) {
            cout << arr[i][j]<< "|";
        }
        cout << "\n";
    }

    cout << "|";
    for (int j=0; j<COLUNAS; j++) {
        cout << "-" << "|";
    }
    cout << "\n";

    cout << "|";
    for (int j=0; j<COLUNAS; j++) {
        cout << j << "|";
    }
    cout << "\n";
    */
}




int pedePecaJogador() {
    // pedir  peça/coluna entre 1 e 9
    // só aceitar entre 1 e 9
    // retirar -1 porque começa em 0 e termina em 8
    // devolver a coluna onde quer jogar
    int col;
    cout << "Em que coluna quer jogar : ";
    cin >> col;
    return 0;
}




bool colocaPecaTabuleiro(string peca, int coluna, string arr[LINHAS][COLUNAS]) {
    return false;
}




bool tabuleiroCheio(string arr[LINHAS][COLUNAS]) {
    return false;
}




bool ganhouJogo(int &quemGanhou, string arr[LINHAS][COLUNAS]) {
    return false;
}





