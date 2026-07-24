#include <iostream>

using namespace std;

// ***********************************************
// FUNCION PARA CONVERTIR EL NUMERO A NIVELES MAYAS
// DEVUELVE LA CANTIDAD DE NIVELES QUE SE USARON
// ***********************************************
int convertirAMaya(int numero, int niveles[]) {
    if (numero == 0) {
        niveles[0] = 0;
        return 1;
    }

    int i = 0;
    while (numero > 0) {
        niveles[i] = numero % 20; // SE GUARDA EL RESIDUO
        numero = numero / 20;     // SE DIVIDE DENTRO DE 20
        i++;                      // AVANZA AL SIGUIENTE NIVEL
    }

    return i;
}

// ************************************************
// FUNCION PARA IMPRIMIR LOS NIVELES MAYAS
// ************************************************
void mostrarNiveles(int niveles[], int totalNiveles) {
    cout << "\n--- NUMERO EN SISTEMA MAYA ---" << endl;
    
    // IMPRIME DE ARRIBA HACIA ABAJO (DEL ULTIMO NIVEL AL PRIMERO)
    for (int i = totalNiveles - 1; i >= 0; i--) {
        cout << "Nivel " << (i + 1) << ": " << niveles[i] << endl;
    }
}

int main() {
    int numeroDecimal;
    int niveles[10];

    cout << "Ingrese un numero entero: ";
    cin >> numeroDecimal;

    if (numeroDecimal < 0) {
        cout << "ERROR, el numero debe ser positivo." << endl;
        return 0;
    }

    // LLAMADO A LAS FUNCIONES
    int totalNiveles = convertirAMaya(numeroDecimal, niveles);
    mostrarNiveles(niveles, totalNiveles);

    return 0;
}