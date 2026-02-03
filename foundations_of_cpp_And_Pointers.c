#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

/* Funciones normales */
void saludo() {
    printf("hola\n");
}

void imprimeHola() {
    saludo();
}

/* Struct Dato */
typedef struct {
    int dato;
    char Caracter;
    bool isTrue;
} Dato;

Dato* crearDato(int d, char c, bool is) {
    Dato* dt = (Dato*)malloc(sizeof(Dato));
    dt->dato = d;
    dt->Caracter = c;
    dt->isTrue = is;
    return dt;
}

void showHello(Dato* dt) {
    imprimeHola();
}

/* Struct Estudiante */
typedef struct {
    char Nombre[50];
    char carrera[50];
    int NumeroDeControl;
    int Edad;
    int calificaciones[7];
} Estudiante;

Estudiante* crearEstudiante(char* nom, char* car, int nu, int ed) {
    Estudiante* e = (Estudiante*)malloc(sizeof(Estudiante));
    strcpy(e->Nombre, nom);
    strcpy(e->carrera, car);
    e->NumeroDeControl = nu;
    e->Edad = ed;
    return e;
}

void setCalificaciones(Estudiante* e, int args[]) {
    for (int i = 0; i < 7; i++) {
        e->calificaciones[i] = args[i];
    }
}

int* MayorCalificacion(Estudiante* e) {
    int* max_ptr = &e->calificaciones[0];
    for (int i = 1; i < 7; i++) {
        if (e->calificaciones[i] > *max_ptr) {
            max_ptr = &e->calificaciones[i];
        }
    }
    return max_ptr;
}

/* MAIN */
int main() {
    char nombre[50];
    int n;

    scanf("%49s", nombre);
    scanf("%d", &n);

    printf("%s %d\n", nombre, n);

    /* Memoria dinámica */
    Dato* dt = crearDato(n, nombre[0], true);
    showHello(dt);

    int* entero = &n;
    printf("%d\n", *entero);  // valor
    printf("%p\n", (void*)entero); // dirección

    int calf[] = {11, 10, 9, 12, 3, 3, 4};
    Estudiante* estudiante = crearEstudiante("Antonio", "ISC", 29142141, 19);
    setCalificaciones(estudiante, calf);

    printf("%d\n", *MayorCalificacion(estudiante));
    printf("--------------------------------\n");

    /* Liberar memoria */
    free(dt);
    free(estudiante);

    return 0;
}
