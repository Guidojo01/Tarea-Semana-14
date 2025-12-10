#include "RegistroMedico.h"
#include <iostream>

RegistroMedico::RegistroMedico(std::string cedula, std::string descripcion)
    : cedulaPaciente(cedula), descripcion(descripcion) {}

void RegistroMedico::mostrarInfo() const {
    std::cout << "Registro - Cedula: " << cedulaPaciente
              << " | Descripcion: " << descripcion << "\n";
}

std::string RegistroMedico::getCedula() const {
    return cedulaPaciente;
}
