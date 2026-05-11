#pragma once
#include <string>
using namespace std;

namespace Model
{
    class Persona
    {
    private:
        int id;
        string correo;
        string cedula;
        string nombre;
        int edad;

    public:
        // Getters y Setters
        void setEdad(int e);
        int getEdad();
        void setNombre(string n);
        string getNombre();
        void setCedula(string c);
        string getCedula();

        // Métodos de la clase
        string ingresar();
        bool eliminar(int);
        bool cambiarEdad(int nedad);
        string verDatos();

        // Constructores y destructor
        Persona();
        Persona(int nid, string ncedula, string ncorreo, string nnombre, int nedad);
        Persona(string ncedula, string ncorreo, string nnombre, int nedad);
        ~Persona();
    };
}