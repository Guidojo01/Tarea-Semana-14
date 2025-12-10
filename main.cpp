#include <iostream>
#include "Clinica.h"

int main() {
    Clinica clinica;
    int opc;

    do {
        std::cout << "\n--- MENU CLINICA ---\n";
        std::cout << "1. Agregar paciente\n";
        std::cout << "2. Agregar doctor\n";
        std::cout << "3. Agendar cita\n";
        std::cout << "4. Agregar registro medico\n";
        std::cout << "5. Ver citas\n";
        std::cout << "6. Ver registros medicos\n";
        std::cout << "0. Salir\n";
        std::cout << "Opcion: ";
        std::cin >> opc;

        switch (opc) {
            case 1: clinica.agregarPaciente(); break;
            case 2: clinica.agregarDoctor(); break;
            case 3: clinica.agendarCita(); break;
            case 4: clinica.agregarRegistro(); break;
            case 5: clinica.verCitas(); break;
            case 6: clinica.verRegistros(); break;
        }

    } while (opc != 0);

    return 0;
}
