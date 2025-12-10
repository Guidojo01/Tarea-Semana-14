#ifndef CLINICA_H
#define CLINICA_H

#include <vector>
#include "Paciente.h"
#include "Doctor.h"
#include "Cita.h"
#include "RegistroMedico.h"

class Clinica {
private:
    std::vector<Paciente> pacientes;
    std::vector<Doctor> doctores;
    std::vector<Cita> citas;
    std::vector<RegistroMedico> registros;

public:
    Clinica(); // Constructor

    void agregarPaciente();
    void agregarDoctor();
    void agendarCita();
    void agregarRegistro();

    void verCitas() const;
    void verRegistros() const;
};
