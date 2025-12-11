#include <iostream>
using namespace std;
#include "Queue.h"

int main() {
    Queue* cola = new Queue();
    cola->enqueue("Kevin Catún", "Guatemalteco", "C1234", "M222", 222, "Las Vegas", 
    "Guatemala", 2);
    cola->enqueue("Kevin", "Guatemalteco", "C1234", "M222", 222, "Las Vegas", 
    "Guatemala", 2);
    cola->enqueue("Daniel", "Guatemalteco", "C1234", "M222", 222, "Las Vegas", 
    "Guatemala", 2);
    cola->print();
    cout << "Elemento eliminado: "<<cola->dequeue()->getName()<<endl;
    cola->print();
    return 0;
}