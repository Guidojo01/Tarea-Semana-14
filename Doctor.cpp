#include "Doctor.h"
#include <iostream>

Doctor::Doctor(std::string nombre, std::string especialidad)
    : nombre(nombre), especialidad(especialidad) {}

std::string Doctor::getNombre() const { return nombre; }
std::string Doctor::getEspecialidad() const { return especialidad; }

void Doctor::mostrarInfo() const {
    std::cout << "Doctor: " << nombre
              << " | Especialidad: " << especialidad << std::endl;
}
