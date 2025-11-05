
#include <iostream>
#include <string>

using namespace std;

// Variables globales para el estudiante
string nombre = "";
int edad = 0;
float nota = 0.0;
bool estudianteRegistrado = false;

// Función para registrar un estudiante
void registrarEstudiante() {
    cout << "Ingrese el nombre del estudiante (una sola palabra): ";
    cin >> nombre; 
    cout << "Ingrese la edad del estudiante: ";
    cin >> edad;
    cout << "Ingrese la nota del estudiante: ";
    cin >> nota;
    estudianteRegistrado = true;
    cout << "Estudiante registrado correctamente.\n";
}

// Función para mostrar los datos del estudiante
void mostrarEstudiante() {
    if (!estudianteRegistrado) {
        cout << "No hay estudiante registrado.\n";
        return;
    }
    cout << "\n--- Datos del Estudiante ---\n";
    cout << "Nombre: " << nombre << "\n";
    cout << "Edad: " << edad << "\n";
    cout << "Nota: " << nota << "\n";
}

// Función para actualizar los datos del estudiante
void actualizarEstudiante() {
    if (!estudianteRegistrado) {
        cout << "No hay estudiante registrado para actualizar.\n";
        return;
    }
    cout << "Actualizando datos del estudiante...\n";
    registrarEstudiante(); // Reutilizamos la función de registro
}

// Menú principal
void menu() {
    int opcion = 0;
    do {
        cout << "\n--- MENÚ PRINCIPAL ---\n";
        cout << "1 - Registrar estudiante\n";
        cout << "2 - Mostrar estudiante\n";
        cout << "3 - Actualizar estudiante\n";
        cout << "4 - Salir\n";
        cout << "Seleccione una opción: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                registrarEstudiante();
                break;
            case 2:
                mostrarEstudiante();
                break;
            case 3:
                actualizarEstudiante();
                break;
            case 4:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opción inválida. Intente de nuevo.\n";
        }
    } while (opcion != 4);
}



int main(int argc, char** argv) {
	 menu();
	return 0;
}
