#include "Cita.h"
#include <iostream>

Cita::Cita(Paciente p, Doctor d, std::string fecha)
    : paciente(p), doctor(d), fecha(fecha) {}

void Cita::mostrarInfo() const {
    std::cout << "\n--- CITA ---\n";
    paciente.mostrarInfo();
    doctor.mostrarInfo();
    std::cout << "Fecha: " << fecha << "\n";
}
