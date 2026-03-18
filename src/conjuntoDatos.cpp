#include "../include/conjuntoDatos.h"
#include <fstream>
#include <iostream>
#include <ctime>

using namespace std;

// =====================
// LEER
// =====================
vector<string> leerDataset(const string& ruta) {
    vector<string> datos;
    ifstream archivo(ruta);

    if (!archivo.is_open()) {
        cout << "Error al abrir: " << ruta << endl;
        return datos;
    }

    string linea;
    while (getline(archivo, linea)) {
        datos.push_back(linea);
    }

    archivo.close();
    return datos;
}

// =====================
// RANDOMIZAR (Fisher-Yates)
// =====================
vector<string> randomizarDataset(const vector<string>& dataset) {
    vector<string> copia = dataset;

    srand(time(nullptr));

    for (int i = copia.size() - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        swap(copia[i], copia[j]);
    }

    return copia;
}

// =====================
// GUARDAR
// =====================
void guardarDataset(const vector<string>& dataset, const string& ruta) {
    ofstream archivo(ruta);

    if (!archivo.is_open()) {
        cout << "Error al guardar archivo\n";
        return;
    }

    for (const auto& palabra : dataset) {
        archivo << palabra << "\n";
    }

    archivo.close();
}

// =====================
// ORQUESTADOR (PRO)
// =====================
vector<string> prepararDataset(const string& rutaEntrada,
                               const string& rutaSalida) {

    cout << "Cargando dataset...\n";
    auto datos = leerDataset(rutaEntrada);

    if (datos.empty()) {
        cout << "Dataset vaci5o o no encontrado\n";
        return {};
    }

    cout << "Randomizando...\n";
    auto random = randomizarDataset(datos);

    cout << "Guardando...\n";
    guardarDataset(random, rutaSalida);

    cout << "Dataset listo (" << random.size() << " palabras)\n";

    return random;
}