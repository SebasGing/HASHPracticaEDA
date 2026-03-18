#ifndef CONJUNTODATOS_H
#define CONJUNTODATOS_H

#include <vector>
#include <string>

// Funciones base
std::vector<std::string> leerDataset(const std::string& ruta);
std::vector<std::string> randomizarDataset(const std::vector<std::string>& dataset);
void guardarDataset(const std::vector<std::string>& dataset, const std::string& ruta);

// Función de alto nivel (ORQUESTADOR)
std::vector<std::string> prepararDataset(const std::string& rutaEntrada,
                                         const std::string& rutaSalida);

#endif