#ifndef DOCTOR_H
#define DOCTOR_H

#include <string>

class Doctor {
private:
    std::string nombre;
    std::string especialidad;

public:
    Doctor(std::string nombre, std::string especialidad);

    std::string getNombre() const;
    std::string getEspecialidad() const;

    void mostrarInfo() const;
};

#endif
