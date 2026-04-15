#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
 
// ================= CONSTANTES =================
 
const int TAM = 20;
const int LIMPIO = 0;
const int SUCIO = 1;
 
const int MOVER_IZQ = -1;
const int MOVER_DER = 1;
 
// ================= FUNCIONES =================
 
// Inicializar mundo
void inicializarMundo(int mundo[]) {
    for (int i = 0; i < TAM; i++) {
        mundo[i] = LIMPIO;
    }
}
 
// Generar 13 casillas sucias aleatorias
void generarSuciedad(int mundo[]) {
    int generadas = 0;
 
    while (generadas < 13) {
        int pos = rand() % TAM;
 
        if (mundo[pos] == LIMPIO) {
            mundo[pos] = SUCIO;
            generadas++;
        }
    }
}
 
// Mostrar tablero
void mostrarMundo(int mundo[], int posAgente) {
    for (int i = 0; i < TAM; i++) {
        if (i == posAgente) {
            cout << "[A]";
        } else if (mundo[i] == SUCIO) {
            cout << "[*]";
        } else {
            cout << "[_]";
        }
    }
    cout << endl;
}
 
// Percepción
int percibir(int mundo[], int posAgente) {
    return mundo[posAgente];
}
 
// Imprimir percepción
void imprimirPercepcion(int percepcion, int pos) {
    cout << "Percepcion -> Posicion: " << pos << " Estado: ";
    if (percepcion == SUCIO) {
        cout << "SUCIO";
    } else {
        cout << "LIMPIO";
    }
    cout << endl;
}
 
// Decidir acción
int decidirAccion(int percepcion, int posAgente, int direccion) {
 
    if (percepcion == SUCIO) {
        return 0; // limpiar
    }
 
    if (posAgente == 0) {
        return MOVER_DER;
    }
 
    if (posAgente == TAM - 1) {
        return MOVER_IZQ;
    }
 
    return direccion;
}
 
// Ejecutar acción
void ejecutarAccion(int mundo[], int &posAgente, int &direccion, int accion, int &almacen, int &accionesTotales) {
 
    if (accion == 0) { // limpiar
        mundo[posAgente] = LIMPIO;
        almacen++;
        cout << "Accion: LIMPIAR" << endl;
    }
    else if (accion == MOVER_DER) {
        posAgente++;
        direccion = MOVER_DER;
        cout << "Accion: MOVER DERECHA" << endl;
    }
    else if (accion == MOVER_IZQ) {
        posAgente--;
        direccion = MOVER_IZQ;
        cout << "Accion: MOVER IZQUIERDA" << endl;
    }
 
    accionesTotales++;
}
 
// Verificar si terminó
bool terminado(int mundo[]) {
    for (int i = 0; i < TAM; i++) {
        if (mundo[i] == SUCIO) {
            return false;
        }
    }
    return true;
}
 
// ================= MAIN =================
 
int main() {
 
    srand(time(0));
 
    int mundo[TAM];
    int posAgente = 0;
    int direccion = MOVER_DER;
 
    int almacenamiento = 0;
    int accionesTotales = 0;
 
    inicializarMundo(mundo);
    generarSuciedad(mundo);
 
    cout << "===== INICIO =====" << endl;
 
    while (!terminado(mundo)) {
 
        mostrarMundo(mundo, posAgente);
 
        int percepcion = percibir(mundo, posAgente);
        imprimirPercepcion(percepcion, posAgente);
 
        int accion = decidirAccion(percepcion, posAgente, direccion);
 
        ejecutarAccion(mundo, posAgente, direccion, accion, almacenamiento, accionesTotales);
 
        cout << "Suciedad recogida: " << almacenamiento << endl;
        cout << "Total acciones: " << accionesTotales << endl;
 
        cout << "------------------------" << endl;
    }
 
    cout << "===== FIN =====" << endl;
    cout << "Total suciedad limpiada: " << almacenamiento << endl;
    cout << "Total acciones: " << accionesTotales << endl;
 
    return 0;
}
