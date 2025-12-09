#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Corredor {
    int numero;         
    string nombre;      
    string categoria;   
    float tiempoMinutos;
};

Corredor inscribirCorredor() {
    Corredor c;

    cout << "\n=== INSCRIPCION DE CORREDOR ===\n";

    cout << "Ingrese numero del corredor: ";
    cin >> c.numero;

    cout << "Ingrese nombre del corredor: ";
    cin >> c.nombre;

    cout << "Ingrese categoria (Elite / Amateur / Senior): ";
    cin >> c.categoria;

    c.tiempoMinutos = 0;

    cout << "Corredor inscrito correctamente!\n";
    return c;
}

void listarCorredores(vector<Corredor> corredores) {

    cout << "\n=== LISTA DE INSCRITOS ===\n";

    if (corredores.size() == 0) {
        cout << "No hay corredores registrados.\n";
        return;
    }

    for (int i = 0; i < corredores.size(); i++) {
        cout << "Corredor #" << i + 1 << endl;
        cout << "Numero: " << corredores[i].numero << endl;
        cout << "Nombre: " << corredores[i].nombre << endl;
        cout << "Categoria: " << corredores[i].categoria << endl;
        cout << "Tiempo de llegada: " << corredores[i].tiempoMinutos << " minutos\n";
        cout << "---------------------------\n";
    }
}

void registrarTiempo(vector<Corredor> &corredores) {

    int num;
    cout << "\nIngrese el numero del corredor para registrar su tiempo: ";
    cin >> num;

    bool encontrado = false;

    for (int i = 0; i < corredores.size(); i++) {
        if (corredores[i].numero == num) {
            encontrado = true;
            cout << "Ingrese el tiempo en minutos: ";
            cin >> corredores[i].tiempoMinutos;
            cout << "Tiempo registrado correctamente!\n";
        }
    }

    if (!encontrado) {
        cout << "No existe un corredor con ese numero.\n";
    }
}

int main() {

    vector<Corredor> ListaCorredores;
    int opcion;

    do {
        cout << "\n--- Sistema de Registro 'Quito Ruta Iglesias 10K' ---\n";
        cout << "1. Inscribir Corredor\n";
        cout << "2. Ver Lista de Inscritos\n";
        cout << "3. Registrar Tiempo de Llegada\n";
        cout << "4. Dar de Baja a Corredor (NO SE PIDE)\n";
        cout << "5. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            Corredor nuevo = inscribirCorredor();
            ListaCorredores.push_back(nuevo);
        }
        else if (opcion == 2) {
            listarCorredores(ListaCorredores);
        }
        else if (opcion == 3) {
            registrarTiempo(ListaCorredores);
        }
        else if (opcion == 4) {
            cout << "Esta opcion no es requerida.\n";
        }
        else if (opcion == 5) {
            cout << "Finalizando sistema...\n";
        }
        else {
            cout << "Opcion invalida\n";
        }

    } while (opcion != 5);

    return 0;
}
