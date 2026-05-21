#include "PersonaController.h"
#include <locale.h>
namespace Controller {
	PersonaController::PersonaController(View::UI_edad*_u, Model::Persona* _p)
	{
		u = _u;
		p = _p;
		doLogic();
	}
	void PersonaController::doLogic()
	{
		//Pregunta al usuario un número (Controller)
		u->prompt("Ingresa la edad ");
		int i = u->getInput();
		//Usa el método creado (Model)
		if (p->cambiarEdad(i))
		{
			//Devuelve el número (Model)
			int x = p->getEdad();
			//Muestra al usuario (View)
			u->prompt("Esta es la nueva edad: ");
			u->prompt(p->getEdad());
			u->prompt("\n");
		}
		else
		{
			u->prompt("No es posible asignar esa edad.El rango es 1 - 100 anios\n");
		}
	}
}