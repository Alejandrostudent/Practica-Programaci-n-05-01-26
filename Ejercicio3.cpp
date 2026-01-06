/*la organización de entrega de Roscas de Reyes en un evento comunitario.
La mesa de entrega está organizada en 2 filas y 6 columnas, donde cada posición representa una rosca asignada a un cliente.
Cada rosca se representa mediante una estructura, la cual almacena la siguiente información:
•	Número de fila
•	Número de columna
•	Estado de la rosca (entregada o disponible)
•	Nombre de la persona que recibió la rosca

Estructura base del programa
#include <iostream>
using namespace std;

struct Rosca {
    int fila;
    int columna;
    bool entregada;
    string cliente;
};

int main() {
    const int FILAS = 2;
    const int COLUMNAS = 6;
    Rosca mesa[FILAS][COLUMNAS];

    return 0;
}

Funcionalidades del sistema
El sistema debe mostrar un menú interactivo con las siguientes opciones:

1. Registrar entrega de rosca
•	El usuario ingresa:
o	Fila
o	Columna
o	Nombre del cliente
•	Si la rosca no ha sido entregada, se marca como entregada y se guarda el nombre del cliente.
•	Si la rosca ya fue entregada, se muestra un mensaje indicando que esa posición ya está ocupada.
•	Si la fila o columna ingresada no existe, se debe mostrar un mensaje de rango inválido.

2. Mostrar mesa de roscas
•	Se imprime el estado de todas las roscas en forma de matriz.
•	Las roscas entregadas se muestran como [X].
•	Las roscas disponibles se muestran como [ ].
Ejemplo:
[ ] [X] [ ] [ ] [X] [ ]
[X] [ ] [ ] [X] [ ] [ ]

3. Mostrar roscas disponibles
•	Se muestra el número total de roscas que aún no han sido entregadas.

4. Salir del programa
•	Finaliza la ejecución mostrando un mensaje de despedida relacionado con el evento.
Ejemplo:
¡Gracias por participar en la entrega de Roscas de Reyes!
*/
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Rosca {
    int fila;
    int columna;
    bool entregada;
    string cliente;
};

int main() {
    const int FILAS = 2;
    const int COLUMNAS = 6;
    Rosca mesa[FILAS][COLUMNAS];
    for (int i = 0; i < FILAS; ++i) {
        for (int j = 0; j < COLUMNAS; ++j) {
            mesa[i][j].fila = i;
            mesa[i][j].columna = j;
            mesa[i][j].entregada = false;
            mesa[i][j].cliente = "";
        }
    }

    int opcion;
    do {
        cout << "\n--- Menú de Gestión de Roscas de Reyes ---" << endl;
        cout << "1. Registrar entrega de rosca" << endl;
        cout << "2. Mostrar mesa de roscas" << endl;
        cout << "3. Mostrar roscas disponibles" << endl;
        cout << "4. Salir del programa" << endl;
        cout << "Ingrese su opción: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                int fila, columna;
                string cliente;
                cout << "Ingrese el número de fila (0-" << FILAS - 1 << "): ";
                cin >> fila;
                cout << "Ingrese el número de columna (0-" << COLUMNAS - 1 << "): ";
                cin >> columna;

                if (fila >= 0 && fila < FILAS && columna >= 0 && columna < COLUMNAS) {
                    if (!mesa[fila][columna].entregada) {
                        cout << "Ingrese el nombre del cliente: ";
                        cin.ignore(); // Limpiar el buffer
                        getline(cin, cliente);
                        mesa[fila][columna].entregada = true;
                        mesa[fila][columna].cliente = cliente;
                        cout << "Rosca entregada exitosamente a " << cliente << "." << endl;
                    } else {
                        cout << "Error: La rosca en la posición [" << fila << "][" << columna << "] ya ha sido entregada a " << mesa[fila][columna].cliente << "." << endl;
                    }
                } else {
                    cout << "Error: Fila o columna fuera de rango. Por favor, ingrese valores válidos." << endl;
                }
                break;
                
                
            }
            case 2: {
                cout << "\n--- Estado de la Mesa de Roscas ---" << endl;
                for (int i = 0; i < FILAS; ++i) {
                    for (int j = 0; j < COLUMNAS; ++j) {
                        if (mesa[i][j].entregada) {
                            cout << "[X] ";
                        } else {
                            cout << "[ ] ";
                        }
                    }
                    cout << endl;
                }
                break;
            }
            case 3: {
                int roscasDisponibles = 0;
                for (int i = 0; i < FILAS; ++i) {
                    for (int j = 0; j < COLUMNAS; ++j) {
                        if (!mesa[i][j].entregada) {
                            roscasDisponibles++;
                        }
                    }
                }
                cout << "\nTotal de roscas disponibles: " << roscasDisponibles << endl;
                break;
            }
            case 4: {
                cout << "¡Gracias por participar en la entrega de Roscas de Reyes!" << endl;
                break;
            }
            default: {
                cout << "Opción no válida. Por favor, intente de nuevo." << endl;
                break;
            }
        }
    } while (opcion != 4);
    return 0;
    }