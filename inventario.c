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

struct Equipo equipoRegistrado;
int conRegistro = 0;

void registrarEquipo()
{
    printf("\n--- Registrar Nuevo Equipo ---\n");

    printf("Ingrese el codigo del equipo: ");
    fgets(equipoRegistrado.codigo, sizeof(equipoRegistrado.codigo), stdin);
    equipoRegistrado.codigo[strcspn(equipoRegistrado.codigo, "\n")] = '\0';

    printf("Ingrese el nombre del equipo: ");
    fgets(equipoRegistrado.nombre, sizeof(equipoRegistrado.nombre), stdin);
    equipoRegistrado.nombre[strcspn(equipoRegistrado.nombre, "\n")] = '\0';

    printf("Ingrese la marca del equipo: ");
    fgets(equipoRegistrado.marca, sizeof(equipoRegistrado.marca), stdin);
    equipoRegistrado.marca[strcspn(equipoRegistrado.marca, "\n")] = '\0';

    printf("Ingrese el precio del equipo: Q. ");
    scanf("%f", &equipoRegistrado.precio);
    getchar();

    printf("Ingrese el estado del equipo (Nuevo/Usado/Dañado): ");
    fgets(equipoRegistrado.estado, sizeof(equipoRegistrado.estado), stdin);
    equipoRegistrado.estado[strcspn(equipoRegistrado.estado, "\n")] = '\0';

    conRegistro = 1;
    printf("\nEquipo registrado correctamente en la memoria\n");
}

void mostrarEquipo()
{
    printf("\n--- Datos del Equipo Registrado ---\n");

    if (conRegistro == 1)
    {
        printf("Codigo: %s\n", equipoRegistrado.codigo);
        printf("Nombre: %s\n", equipoRegistrado.nombre);
        printf("Marca: %s\n", equipoRegistrado.marca);
        printf("Precio: Q. %.2f\n", equipoRegistrado.precio);
        printf("Estado: %s\n", equipoRegistrado.estado);
    }
    else
    {
        printf("No hay ningun equipo registrado en el sistema.\n");
    }
}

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
            registrarEquipo();
            printf("Presione Enter para continuar...");
            getchar();
            break;
        case 2:
            mostrarEquipo();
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