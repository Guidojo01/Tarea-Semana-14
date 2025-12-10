#include "Paciente.h"
#include <iostream>
#include <string>
using namespace std;

// Lista de inicialización
Paciente::Paciente(std::string nombre, std::string cedula, int edad)
    : nombre(nombre), cedula(cedula), edad(edad) {
	}

std::string Paciente::getNombre() const { return nombre; }
std::string Paciente::getCedula() const { return cedula; }
int Paciente::getEdad() const { return edad; }

void Paciente::mostrarInfo() const {
    std::cout << "Paciente: " << nombre
              << " | Cedula: " << cedula
              << " | Edad: " << edad << std::endl;
}
