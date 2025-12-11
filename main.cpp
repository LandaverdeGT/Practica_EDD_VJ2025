/*
    Autor: LandaverdeGT
    Description: This is the Data Structures's practice implementing an airport system and 
                implement the TDAs for the store of the data
*/
#include <iostream>
#include <fstream>
#include "json.hpp"
using namespace std;
using json = nlohmann::json;
#include "dataStructures/SimpleList/LinkedList.h"
#include "dataStructures/DoubleList/DoublyList.h"
#include "dataStructures/DoublyCircularList/DoublyCircularList.h"
#include "dataStructures/Queue/Queue.h"

static void uploadAirplanes() {
    string filename = "";
    
    // NOTA: Si declaras estas listas aquí dentro, se perderán al terminar la función.
    // Asegúrate de que sean variables globales o estáticas de la clase, 
    // o que la función las reciba por referencia.
    DoublyCircularList* airplanes_available = new DoublyCircularList();
    DoublyCircularList* airplanes_manteining = new DoublyCircularList();

    cout << "\n\n---------- MENU AGREGAR AVIONES ----------" << endl;
    cout << "Por favor indique la ruta del archivo json de los aviones: ";
    cin >> filename;
    cout << endl;

    ifstream file(filename);
    
    if (!file.is_open()) {
        cerr << "❌ Error: No se pudo abrir el archivo JSON: " << filename << endl;
        return;
    }

    try {
        json data;
        file >> data; // Parsea todo el archivo (el array completo)

        cout << "✅ JSON cargado exitosamente." << endl;
        cout << "---" << endl;

        // VERIFICACIÓN: Aseguramos que el JSON sea una lista (array)
        if (data.is_array()) {
            
            // BUCLE: Iteramos sobre cada objeto dentro del array
            for (const auto& item : data) {
                
                // Extraemos los datos del 'item' actual, no de 'data' general
                string flight = item["vuelo"];
                string regist = item["numero_de_registro"];
                string model = item["modelo"];
                string manufacturer = item["fabricante"];
                int year = item["ano_fabricacion"];
                int capacity = item["capacidad"];
                int max_weight = item["peso_max_despegue"];
                string airline = item["aerolinea"];
                string state = item["estado"];

                Airplane* newAirplane = new Airplane(flight, regist, model, manufacturer,
                                                    year, capacity, max_weight, airline, state);

                if (state == "Disponible") {
                    airplanes_available->insert(newAirplane);
                    cout << "✈️ Avión " << flight << " agregado a disponibles." << endl;
                } else if (state == "Mantenimiento") {
                    airplanes_manteining->insert(newAirplane);
                    cout << "🔧 Avión " << flight << " agregado a mantenimiento." << endl;
                } else {
                    cout << "⚠️ Advertencia: El estado '" << state << "' no es válido para el vuelo " << flight << endl;
                    // Es buena práctica borrar la memoria si no se va a guardar en la lista
                    delete newAirplane; 
                }
            }
        } else {
            cout << "❌ El archivo JSON no tiene formato de lista (no empieza con [])." << endl;
        }
    }
    catch (const json::exception& e) {
        // Usamos json::exception para errores específicos de la librería
        std::cerr << "❌ Error al procesar el JSON: " << e.what() << '\n';
    }
    catch (const std::exception& e) {
        std::cerr << "❌ Error general: " << e.what() << '\n';
    }

    cout << "----------------------------------------------------------" << endl;
    
    // OJO: Aquí termina la función. Si 'airplanes_available' y 'airplanes_manteining'
    // son variables locales, perderás el acceso a todos los datos que acabas de cargar.
}

static void uploadPassengers(){
    string filename = "";
    
    // NOTA: Si declaras estas listas aquí dentro, se perderán al terminar la función.
    // Asegúrate de que sean variables globales o estáticas de la clase, 
    // o que la función las reciba por referencia.
    Queue* passenger_queue = new Queue();

    cout << "\n\n---------- MENU AGREGAR PASAJEROS ----------" << endl;
    cout << "Por favor indique la ruta del archivo json de los pasajeros: ";
    cin >> filename;
    cout << endl;

    ifstream file(filename);
    
    if (!file.is_open()) {
        cerr << "❌ Error: No se pudo abrir el archivo JSON: " << filename << endl;
        return;
    }

    try {
        json data;
        file >> data; // Parsea todo el archivo (el array completo)

        cout << "✅ JSON cargado exitosamente." << endl;
        cout << "---" << endl;

        // VERIFICACIÓN: Aseguramos que el JSON sea una lista (array)
        if (data.is_array()) {
            
            // BUCLE: Iteramos sobre cada objeto dentro del array
            for (const auto& item : data) {
                
                // Extraemos los datos del 'item' actual, no de 'data' general
                string name = item["nombre"];
                string nacionality = item["nacionalidad"];
                string passport = item["numero_de_pasaporte"];
                string flight = item["vuelo"];
                int seat = item["asiento"];
                string destiny = item["destino"];
                string origin = item["origen"];
                int no_luggage = item["equipaje_facturado"];
                
                passenger_queue->enqueue(name, nacionality, passport, flight, 
                seat, destiny, origin, no_luggage);
            }
        } else {
            cout << "❌ El archivo JSON no tiene formato de lista (no empieza con [])." << endl;
        }
    }
    catch (const json::exception& e) {
        // Usamos json::exception para errores específicos de la librería
        std::cerr << "❌ Error al procesar el JSON: " << e.what() << '\n';
    }
    catch (const std::exception& e) {
        std::cerr << "❌ Error general: " << e.what() << '\n';
    }

    cout << "----------------------------------------------------------" << endl;
    
}

static void uploadMovements(){
    cout << "Agregue los movimientos" <<endl;
    cout << "----------------------------------------------------------" <<endl;
}

static void printMenu(){
    cout << "-------------------- MENU --------------------" <<endl;
    cout << "1. Carga de Aviones" << endl;
    cout << "2. Carga de Pasajeros" << endl;
    cout << "3. Carga de Movimientos" << endl;
    cout << "4. Consultar Pasajero" << endl;
    cout << "5. Visualizar reportes" << endl;
    cout << "6. Salir" << endl;
    cout << "----------------------------------------------" <<endl;
}

int main(){
    //variables
    int opt = 0;
    do {
        printMenu();
        cout << "Por favor ingresa la opción que desea ejecutar: ";
        cin >> opt;
        switch (opt)
        {
        case 1:
            cout << "-------------------- CARGANDO AVIONES --------------------" << endl;
            uploadAirplanes();
            break;
        case 2:
            cout << "-------------------- CARGANDO PASAJEROS --------------------" << endl;
            uploadPassengers();
            break;
        case 3:
            cout << "-------------------- CARGANDO MOVIMIENTOS --------------------" << endl;
            uploadMovements();
            break;
        case 4:
            cout << "-------------------- CONSULTAR PASAJERO --------------------" << endl;
            break;
        case 5:
            cout << "-------------------- VISUALIZAR REPORTES --------------------" << endl;
            break;
        case 6:
            cout << "Adiosss...." << endl;
            break;
        default:
            cout << "Ha ingresado una opción no válida" << endl;
            break;
        }
    }while (opt != 6);

    return 0;
}