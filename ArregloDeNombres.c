#include "Funciones.h"

int main ()
{
    char * nombres[CANT_PERSONAS];
    int tamNombre;
    printf("Nombre 5 nombres.");

    for (int i = 0; i < 5; i++)
    {
        printf("Persona %d: ", i);
        tamNombre = strlen(scanf(" %s", nombres[i]));
    }
    
    return 0;
}