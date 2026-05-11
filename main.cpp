// PRACTICA 4 MVC ********//

#include "UI_edad.h"
#include "Persona.h"
#include "PersonaController.h"

int main()
{
    // Instanciamos la Vista y el Modelo
    View::UI_edad u;
    Model::Persona p;

    // El Controlador arranca automáticamente doLogic() (edad) al crearse
    Controller::PersonaController l(&u, &p);

    // Arrancamos manualmente doIngresar() (nombre y cédula)
    l.doIngresar();

    return 0;
}