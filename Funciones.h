#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define CANT_PERSONAS 5

void MostrarPersonas(char *nombres[]);
void LiberarMemoria(char *nombres[]);

void MostrarPersonas(char *nombres[])
{
    printf("\n--- NOMBRES INGRESADOS ---\n");
    for (int i = 0; i < CANT_PERSONAS; i++)
    {
        puts(nombres[i]);
    }
}

void LiberarMemoria(char *nombres[])
{
    for (int i = 0; i < CANT_PERSONAS; i++)
    {
        free(nombres[i]);
    }
    
}
