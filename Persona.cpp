#include "Persona.h"
#include <iostream>

namespace Model
{
    // --- Constructor y Destructor ---
    Persona::Persona()
    {
        id = 0;
        edad = 0;
        correo = "";
        cedula = "";
        nombre = "";
    }
    Persona::~Persona() {}

    // --- Getters y Setters ---
    void Persona::setEdad(int e) { this->edad = e; }
    int Persona::getEdad() { return this->edad; }
    void Persona::setNombre(string n) { this->nombre = n; }
    string Persona::getNombre() { return this->nombre; }
    void Persona::setCedula(string c) { this->cedula = c; }
    string Persona::getCedula() { return this->cedula; }

    // --- Reglas de Negocio ---
    bool Persona::cambiarEdad(int nedad)
    {
        bool m = false;
        if (nedad > 0 && nedad < 101)
        {
            this->setEdad(nedad);
            cout << "La edad es.." << this->getEdad() << endl;
            m = true;
        }
        return m;
    }

    string Persona::ingresar()
    {
        return "Registro exitoso. Se ingreso a: " + this->getNombre() + " con cedula: " + this->getCedula();
    }

    // --- Funciones requeridas sin uso actual ---
    bool Persona::eliminar(int) { return false; }
    string Persona::verDatos() { return ""; }
    Persona::Persona(int nid, string ncedula, string ncorreo, string nnombre, int nedad) {}
    Persona::Persona(string ncedula, string ncorreo, string nnombre, int nedad) {}
}