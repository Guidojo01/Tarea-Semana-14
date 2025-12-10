#include "Clinica.h"
#include <iostream>

// Constructor vacío (por si luego quieres inicializar algo)
Clinica::Clinica() {}

void Clinica::agregarPaciente() {
    std::string nombre, cedula;
    int edad;

    std::cout << "Nombre: ";
    std::cin >> nombre;
    std::cout << "Cedula: ";
    std::cin >> cedula;
    std::cout << "Edad: ";
    std::cin >> edad;

    // USANDO CONSTRUCTOR
    pacientes.emplace_back(nombre, cedula, edad);

    std::cout << "Paciente agregado correctamente.\n";
}

void Clinica::agregarDoctor() {
    std::string nombre, esp;

    std::cout << "Nombre doctor: ";
    std::cin >> nombre;
    std::cout << "Especialidad: ";
    std::cin >> esp;

    doctores.emplace_back(nombre, esp);

    std::cout << "Doctor agregado.\n";
}

void Clinica::agendarCita() {
    if (pacientes.empty() || doctores.empty()) {
        std::cout << "Debe haber pacientes y doctores registrados.\n";
        return;
    }

    int p, d;
    std::string fecha;

    std::cout << "Seleccione paciente (0 - " << pacientes.size() - 1 << "): ";
    std::cin >> p;

    std::cout << "Seleccione doctor (0 - " << doctores.size() - 1 << "): ";
    std::cin >> d;

    std::cout << "Fecha: ";
    std::cin >> fecha;

    citas.emplace_back(pacientes[p], doctores[d], fecha);

    std::cout << "Cita agendada.\n";
}

void Clinica::agregarRegistro() {
    std::string cedula, desc;

    std::cout << "Cedula paciente: ";
    std::cin >> cedula;

    std::cout << "Descripcion: ";
    std::cin.ignore();
    std::getline(std::cin, desc);

    registros.emplace_back(cedula, desc);

    std::cout << "Registro agregado.\n";
}

void Clinica::verCitas() const {
    for (const auto& c : citas)
        c.mostrarInfo();
}

void Clinica::verRegistros() const {
    for (const auto& r : registros)
        r.mostrarInfo();
}
