#include <bits/stdc++.h>
using namespace std;
/*
Dibujar algo en consola
*/
int matriz[100][100];
int main (){
    int n; 
    cin >> n; 
    int valor = 1;
    int arriba = 0, abajo = n - 1;
    int izquierda = 0, derecha = n - 1;
     while (arriba <= abajo && izquierda <= derecha) {
        for (int i = izquierda; i <= derecha; i++)
            matriz[arriba][i] = valor++;
        arriba++;

        for (int i = arriba; i <= abajo; i++)
            matriz[i][derecha] = valor++;
        derecha--;

        for (int i = derecha; i >= izquierda; i--)
            matriz[abajo][i] = valor++;
        abajo--;

        for (int i = abajo; i >= arriba; i--)
            matriz[i][izquierda] = valor++;
        izquierda++;
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << matriz[i][j] << " ";
        }
        cout << endl; 
    }
}