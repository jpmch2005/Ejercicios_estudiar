#include <iostream>
#include <string>

using namespace std;

struct YouTuber {
    string nombreCanal;
    string categoria;      
    int suscriptores;      
    int gananciaPorMillon; 
};

int main() {

    const int FILAS = 2;
    const int COLS = 2;

    YouTuber matriz[FILAS][COLS];

    
    cout << "Llenando informacion de YouTubers...\n";

    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLS; j++) {

            cout << "\nIngrese nombre del canal [" << i << "][" << j << "]: ";
            cin >> matriz[i][j].nombreCanal;

            cout << "Ingrese categoria (entretenimiento / videojuegos / comedia): ";
            cin >> matriz[i][j].categoria;

            cout << "Ingrese numero de suscriptores (en millones): ";
            cin >> matriz[i][j].suscriptores;

            cout << "Ingrese ganancia mensual por cada millon de suscriptores (USD): ";
            cin >> matriz[i][j].gananciaPorMillon;
        }
    }

    string buscar;
    cout << "\n\nIngrese la categoria a buscar: ";
    cin >> buscar;

    cout << "\n--- RESULTADOS DE BUSQUEDA ---\n";

    bool encontrado = false;

    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLS; j++) {

            if (matriz[i][j].categoria == buscar) {
                encontrado = true;

                cout << "\nYouTuber encontrado:\n";
                cout << "Canal: " << matriz[i][j].nombreCanal << endl;
                cout << "Posicion en la matriz: [" << i << "][" << j << "]\n";
                cout << "Suscriptores (millones): " << matriz[i][j].suscriptores << endl;
                
                int gananciaTotal = matriz[i][j].suscriptores * matriz[i][j].gananciaPorMillon;
                cout << "Ganancia mensual total (USD): " << gananciaTotal << endl;
            }
        }
    }

    if (!encontrado) {
        cout << "\nNo se encontraron YouTubers de esa categoria.\n";
    }

    int totalSubs = 0;
    int totalGanancias = 0;

    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLS; j++) {

            totalSubs += matriz[i][j].suscriptores;

            int ganancia = matriz[i][j].suscriptores * matriz[i][j].gananciaPorMillon;
            totalGanancias += ganancia;
        }
    }

    cout << "\n\n====== REPORTE FINAL ======\n";
    cout << "Total de suscriptores (en millones): " << totalSubs << endl;
    cout << "Total de ganancias mensuales (USD): " << totalGanancias << endl;

    return 0;
}
