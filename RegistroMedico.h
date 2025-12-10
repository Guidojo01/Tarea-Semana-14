#ifndef REGISTROMEDICO_H
#define REGISTROMEDICO_H

#include <string>

class RegistroMedico {
private:
    std::string cedulaPaciente;
    std::string descripcion;

public:
    RegistroMedico(std::string cedula, std::string descripcion);

    void mostrarInfo() const;
    std::string getCedula() const;
};

#endif
