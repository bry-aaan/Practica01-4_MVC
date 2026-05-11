#pragma once
#include "UI_edad.h"
#include "Persona.h"

// Interacción entre Vista y el Modelo
namespace Controller
{
    class PersonaController
    {
        View::UI_edad* u;
        Model::Persona* p;

    public:
        PersonaController(View::UI_edad* _u, Model::Persona* _p);
        void doLogic();
        void doIngresar(); // Método para la Actividad 9
    };
}