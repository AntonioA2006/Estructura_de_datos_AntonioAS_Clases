#include <bits/stdc++.h>
using namespace std;
void saludo(){
    cout <<  "hola" << endl;
}

void imprimeHola(){
     saludo();
}
struct Dato{
    int dato;
    char Caracter; 
    bool isTrue;
    Dato(int d, char c, bool is){
        dato = d;
        Caracter = c;
        isTrue = is;
    }
    void showHello(){
        imprimeHola();
    }

};
struct Estudiante{
    string Nombre;
    string carrera;
    int NumeroDeControl, Edad;
    int calificaciones[7];
    
    Estudiante(string nom, string car, int nu, int ed){
        Nombre= nom;
        carrera= car;
        NumeroDeControl= nu;
        Edad= ed;
    }
    void setCalificaciones(int args[]){
        for(int i = 0; i < 7; i++){
            calificaciones[i] = args[i];
        }
    }

    int* MayorCalificacion(){
        int n = sizeof(calificaciones) / sizeof(int);
        int* max_ptr = max_element(calificaciones, calificaciones + n);
        return max_ptr;
    }
};



int main(){
    string nombre; 
    cin >> nombre; 
    int n;
    cin >> n;
    cout  << nombre << " " << n << endl;
    //Memoria dinamica
    Dato* dt = new Dato(n, nombre[0], true);
    dt->showHello();


    int* entero = &n;
    cout << *entero <<endl;// para acceder al valore que apunta el punter entero
    cout << entero << endl;//para acceder ala direccion de memoria donde apunta puntero

    int arr[] = {1,32,3,4,4};

    //cout << &arr[0] << endl;//lugar en memeoria de arr[0]
    int calf[] = {11,10,9,12,3,3,4};
    Estudiante* estudiante = new Estudiante("Antonio", "ISC", 29142141, 19);
    estudiante->setCalificaciones(calf);
    cout << *estudiante->MayorCalificacion() << endl;
    cout << "--------------------------------" << endl;
    //recordemos que sizeof(arr) nos da el peso de todos los bits juntos de array
    //osea si arr contiene 7 elementos por 4 = 28 / divido por el peso de 4 bits del entero da el 
    //tamanano del arr
    
    //Mmeoria dinamica
    


    return 1;
}

