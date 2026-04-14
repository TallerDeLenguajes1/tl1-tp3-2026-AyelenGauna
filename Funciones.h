#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define CANT_PERSONAS 5
#define TAMA 100

void IngresarNombres(char *nombres[]);
void MostrarPersonas(char *nombres[]);
void LiberarMemoria(char *nombres[]);

void IngresarNombres(char *nombres[])
{
    printf("Ingrese 5 nombres.\n");

    for (int i = 0; i < CANT_PERSONAS; i++)
    {
        nombres[i] =(char *)malloc(TAMA * sizeof(char));

        printf("Nombre %d: ", i +1);
        
        fgets(nombres[i],TAMA,stdin);
        nombres[i][strcspn(nombres[i], "\n")] = '\0';
    }
}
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
