#include <iostream>
using namespace std;
#include "../../classes/Passenger.h"
class NodeStack
{
private:
    Passenger* passenger;
    NodeStack* down;
public:
    NodeStack(Passenger* passenger);
    ~NodeStack();

    NodeStack* getDown(){
        return this->down;
    }

    Passenger* getPassenger(){
        return this->passenger;
    }

    void setDown(NodeStack* down){
        this->down = down;
    }
};

NodeStack::NodeStack(Passenger* passenger)
{
    this->passenger = passenger;
    this->down = nullptr;
}

NodeStack::~NodeStack()
{
}
