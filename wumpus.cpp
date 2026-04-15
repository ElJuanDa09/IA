#include <iostream>
using namespace std;
 
// Constantes
const int TAM = 20;
 
// Tipos de celda
const int VACIO = 0;
const int ENTRADA = 1;
const int SALIDA = 2;
 
// Acciones
const int MOVER_IZQ = -1;
const int MOVER_DER = 1;
const int QUIETO = 0;
 
// ================= FUNCIONES =================
 
// Inicializa el mundo
void inicializarMundo(int mundo[]) {
    for (int i = 0; i < TAM; i++) {
        mundo[i] = VACIO;
    }
 
    mundo[0] = ENTRADA;
    mundo[TAM - 1] = SALIDA;
}
 
// Muestra el mundo
void mostrarMundo(int mundo[], int posAgente) {
    for (int i = 0; i < TAM; i++) {
        if (i == posAgente) {
            cout << "[A]";
        } else if (mundo[i] == ENTRADA) {
            cout << "[E]";
        } else if (mundo[i] == SALIDA) {
            cout << "[S]";
        } else {
            cout << "[ ]";
        }
    }
    cout << endl;
}
 
// Percibe el entorno (solo celda actual)
int percibir(int mundo[], int posAgente) {
    return mundo[posAgente];
}
 
// Decide acción según percepción
int decidirAccion(int percepcion, int posAgente, int direccion) {
 
    // Si está en la salida → detenerse
    if (percepcion == SALIDA) {
        return QUIETO;
    }
 
    // Límite izquierdo
    if (posAgente == 0) {
        return MOVER_DER;
    }
 
    // Límite derecho
    if (posAgente == TAM - 1) {
        return MOVER_IZQ;
    }
 
    // Regla general: seguir dirección
    return direccion;
}
 
// Ejecuta acción
void ejecutarAccion(int &posAgente, int &direccion, int accion) {
 
    if (accion == MOVER_DER) {
        posAgente++;
        direccion = MOVER_DER;
    }
    else if (accion == MOVER_IZQ) {
        posAgente--;
        direccion = MOVER_IZQ;
    }
}
 
// Verifica si terminó
bool esFinal(int mundo[], int posAgente) {
    return mundo[posAgente] == SALIDA;
}
 
// ================= MAIN =================
 
int main() {
 
    int mundo[TAM];
    int posAgente;
    int direccion = MOVER_DER;
 
    // Inicialización
    inicializarMundo(mundo);
    posAgente = 0; // empieza en entrada
 
    cout << "=== INICIO DEL SISTEMA ===" << endl;
 
    // Bucle principal
    while (true) {
 
        mostrarMundo(mundo, posAgente);
 
        int percepcion = percibir(mundo, posAgente);
 
        int accion = decidirAccion(percepcion, posAgente, direccion);
 
        if (accion == QUIETO) {
            cout << "Agente llego a la salida." << endl;
            break;
        }
 
        ejecutarAccion(posAgente, direccion, accion);
    }
 
    cout << "=== FIN DEL SISTEMA ===" << endl;
 
    return 0;
}
