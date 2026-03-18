#include "menu.h"
#include <iostream>
#include <limits>
#include "../include/conjuntoDatos.h"
#include <vector>
#include <string>

//Variables globales
std:: vector <std:: string> dataset;

// FLAGS para controlar el flujo del programa

bool datosGenerados = false;
bool quickSortEjecutado = false;
bool heapSortEjecutado = false;
bool avlEjecutado = false;

using namespace std;

// =====================
// CONTROL PRINCIPAL
// =====================

void iniciarMenu() {
    int opcion;
    bool continuar = true;

    while (continuar) {
        mostrarMenu();
        cin >> opcion;

        // Validación
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\nEntrada inválida. Intente nuevamente.\n";
            continue;
        }

        if (opcion == 0) {
            continuar = false;
            cout << "\nSaliendo del programa...\n";
        } else {
            ejecutarOpcion(opcion);
        }
    }
}

// =====================
// INTERFAZ
// =====================

void mostrarMenu() {
    cout << "\n=================================\n";
    cout << "        MENU PRINCIPAL\n";
    cout << "=================================\n";
    cout << "1. Randomizar conjunto de datos\n";
    cout << "2. QuickSort\n";
    cout << "3. HeapSort\n";
    cout << "4. AVL / Red-Black\n";
    cout << "5. Reporte\n";
    cout << "0. Salir\n";
    cout << "---------------------------------\n";
    cout << "Seleccione una opcion: ";
}

// =====================
// LOGICA
// =====================

void ejecutarOpcion(int opcion) {

    // 🔒 BLOQUEO SI NO HAY DATASET
    if (!datosGenerados && opcion != 1) {
        cout << "\n Debe generar el dataset primero.\n";
        return;
    }

    // 🔒 BLOQUEO SOLO PARA REPORTE
    if (opcion == 5 && (!quickSortEjecutado || !heapSortEjecutado || !avlEjecutado)) {
        cout << "\nDebe ejecutar TODOS los algoritmos antes del reporte.\n";

        return;
    }

    switch (opcion) {
    case 1:
        randomizarDatos();
        break;
    case 2:
        ejecutarQuickSort();
        break;
    case 3:
        ejecutarHeapSort();
        break;
    case 4:
        ejecutarAVL();
        break;
    case 5:
        mostrarReporte();
        break;
    default:
        cout << "\nOpcion no valida.\n";
    }
}

// =====================
// FUNCIONES
// =====================

void randomizarDatos() {

    dataset = prepararDataset(
        "data/dataset.txt",
        "data/dataset_random.txt"
    );

    if (dataset.empty()) {
        cout << "Error al generar dataset\n";
        return;
    }

    datosGenerados = true;
}

void ejecutarQuickSort() {

    quickSortEjecutado = true;

    cout << "QuickSort ejecutado.\n";
    // TODO: conectar Quicksort
}

void ejecutarHeapSort() {

    heapSortEjecutado = true;

    cout << "HeapSort ejecutado.\n";
    // TODO: conectar heapsort
}

void ejecutarAVL() {

    avlEjecutado = true;

    cout << "AVL ejecutado.\n";
    // TODO: conectar arbol
}

void mostrarReporte() {
    cout << "\nREPORTE\n";
    // TODO: tiempos + memoria
}