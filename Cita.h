#ifndef CITA_H
#define CITA_H

#include <string>
#include "Paciente.h"
#include "Doctor.h"

class Cita {
private:
    Paciente paciente;
    Doctor doctor;
    std::string fecha;

public:
    Cita(Paciente p, Doctor d, std::string fecha);

    void mostrarInfo() const;
};

#endif
