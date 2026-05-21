#pragma once
#include "UI_edad.h"
#include "Persona.h"
//interaccion entre vista y modelo
namespace Controller {
	class PersonaController
	{
		View::UI_edad* u;
		Model::Persona* p;
	public:
		PersonaController(View::UI_edad* _u,
			Model::Persona* _p);
		void doLogic();
	};
}
