#include "Funciones.h"

int main ()
{
    char * nombres[CANT_PERSONAS];

    IngresarNombres(nombres);

    MostrarPersonas(nombres);

    LiberarMemoria(nombres);
    return 0;
}