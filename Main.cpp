//U20240388 CRISTIAN DANIEL PACAS GUEVARA
//AUTOEVALUACION 9
#include <iostream>
#include <vector>
#include <list>
#include <algorithm> // std::sort, std::find
using namespace std;

int main() {
    int n;
    cout << "Cuantos dias deseas registrar? ";
    cin >> n;

    // 1. Declarar vector dinámico de temperaturas
    vector<float> temperaturas(n);

    // Pedir temperaturas
    for (int i = 0; i < n; i++) {
        cout << "Ingrese la temperatura del dia " << i + 1 << ": ";
        cin >> temperaturas[i];
    }

    // 2. Mostrar temperaturas usando puntero
    float *ptr = temperaturas.data(); // apuntamos al inicio del vector
    float suma = 0;

    cout << "\nTemperaturas registradas:";
    for (int i = 0; i < n; i++) {
        cout << "Dia " << i + 1 << ": " << *(ptr + i) << " °C" << endl;
        suma += *(ptr + i);
    }

    float promedio = suma / n;
    cout << "Temperatura promedio: " << promedio << " °C";

    // 3. Búsqueda secuencial de una temperatura
    float buscada;
    cout << "\nIngrese una temperatura a buscar: ";
    cin >> buscada;

    bool encontrada = false;
    for (int i = 0; i < n; i++) {
        if (temperaturas[i] == buscada) {
            cout << "Temperatura encontrada en la posicion: " << i << endl;
            encontrada = true;
            break;
        }
    }
    if (!encontrada) {
        cout << "La temperatura no existe en el registro.\n";
    }

    // 4. Ordenar temperaturas
    sort(temperaturas.begin(), temperaturas.end());
    cout << "\nTemperaturas ordenadas:\n";
    for (float t : temperaturas) {
        cout << t << " °C ";
    }
    cout << "\n";

    // 5. Manejo de lista de equipos
    list<string> equipos;
    int numEquipos;
    cout << "\n Cuantos equipos deseas registrar? ";
    cin >> numEquipos;
    cin.ignore(); // limpiar buffer para getline

    for (int i = 0; i < numEquipos; i++) {
        string nombre;
        cout << "Nombre del equipo " << i + 1 << ": ";
        getline(cin, nombre);
        equipos.push_back(nombre);
    }

    // Mostrar lista con iterador
    cout << "\nLista de equipos:\n";
    for (auto it = equipos.begin(); it != equipos.end(); ++it) {
        cout << *it << endl;
    }

    // Buscar un equipo específico
    string equipoBuscar;
    cout << "\nIngrese el nombre de un equipo a buscar: ";
    getline(cin, equipoBuscar);

    auto it = find(equipos.begin(), equipos.end(), equipoBuscar);
    if (it != equipos.end()) {
        cout << "Equipo encontrado: " << *it << endl;
    } else {
        cout << "Equipo no encontrado.\n";
    }

    // Ordenar equipos
    equipos.sort();
    cout << "\nEquipos ordenados:\n";
    for (const auto &eq : equipos) {
        cout << eq << endl;
    }

    // Eliminar un equipo
    string equipoEliminar;
    cout << "\nIngrese el nombre de un equipo a eliminar: ";
    getline(cin, equipoEliminar);

    equipos.remove(equipoEliminar);
    cout << "Lista de equipos despues de eliminar:\n";
    for (const auto & eq : equipos) {
        cout << eq << endl;
    }

    return 0;
}
