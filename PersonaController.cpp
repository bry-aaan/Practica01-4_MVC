#include <locale.h> // Libreria setlocale
#include "PersonaController.h"

namespace Controller
{
    PersonaController::PersonaController(View::UI_edad* _u, Model::Persona* _p)
    {
        u = _u;
        p = _p;
        doLogic();
    }

    void PersonaController::doLogic()
    {
        // Configura la consola para mostrar tildes y ñ
        setlocale(LC_ALL, "spanish");

        u->prompt("Ingresa la edad: ");
        int i = u->getInput();

        if (p->cambiarEdad(i))
        {
            int x = p->getEdad();
            u->prompt("Esta es la nueva edad: ");
            u->prompt(x);
            u->prompt("\n");
        }
        else
        {
            u->prompt("No es posible asignar esa edad. El rango es 1-100 años\n");
        }
    }

    void PersonaController::doIngresar()
    {
        u->prompt("\n--- INGRESO DE NUEVA PERSONA ---\n");

        u->prompt("Ingresa el nombre: ");
        string n = u->getStringInput();
        p->setNombre(n);

        u->prompt("Ingresa la cedula: ");
        string c = u->getStringInput();
        p->setCedula(c);

        string resultado = p->ingresar();

        u->prompt(resultado);
        u->prompt("\n");
    }
}