//Practica 4
#include "Persona.h"
#include "UI_edad.h"
#include "PersonaController.h"

int main() {
	View::UI_edad u;
	Model::Persona p;
	Controller::PersonaController l(&u, &p);

	return 0;
}