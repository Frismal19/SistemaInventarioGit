/*
Intecap
Curso: Desarrollador Junior
Nombre: Fabricio Garcia
Proyecto: SistemaInventarioGit
Fecha: 12-06-26
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Equipo
{
    char codigo[10];
    char nombre[50];
    char marca[20];
    float precio;
    char estado[20];
};

int main()
{
    int opcion;

    do
    {
        system("cls");
        printf("---- Sistema de Inventario Git ----\n");
        printf("1. Registrar equipo\n");
        printf("2. Mostrar equipo registrado\n");
        printf("3. Modificar equipo\n");
        printf("4. Eliminar equipo\n");
        printf("5. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);
        getchar();

        switch (opcion)
        {
        case 1:
            printf("\nRegistrar equipo\n");
            printf("Presione Enter para continuar...");
            getchar();
            break;
        case 2:
            printf("\nMostrar equipo registrado\n");
            printf("Presione Enter para continuar...");
            getchar();
            break;
        case 3:
            printf("\nModificar equipo\n");
            printf("Presione Enter para continuar...");
            getchar();
            break;
        case 4:
            printf("\nEliminar equipo\n");
            printf("Presione Enter para continuar...");
            getchar();
            break;
        case 5:
            printf("\nCerrando el sistema...\n");
            break;
        default:
            printf("\nOpcion incorrecta. Seleccione una opcion del 1 al 5\n");
            printf("Presione Enter para continuar...");
            getchar();
            break;
        }
    } while (opcion != 5);

    return 0;
}