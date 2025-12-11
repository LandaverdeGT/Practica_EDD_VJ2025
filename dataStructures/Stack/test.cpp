#include <iostream>
using namespace std;
#include "Stack.h"

int main() {
    Stack* pila = new Stack();
    pila->push(1);
    pila->push(2);
    pila->print();
    pila->pop();
    pila->print();
    return 0;
}