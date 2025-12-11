#include "../../classes/Airplane.h"

class DoublyCircularNode
{
private:
    Airplane* airplane;
    DoublyCircularNode* next;
    DoublyCircularNode* prev;
public:
    DoublyCircularNode(Airplane* avion);
    ~DoublyCircularNode();

    //Getters
    Airplane* getAirplane(){
        return this->airplane;
    }

    DoublyCircularNode* getNext(){
        return this->next;
    }

    DoublyCircularNode* getPrev(){
        return this->prev;
    }

    //Setters
    void setNext(DoublyCircularNode* next){
        this->next = next;
    }

    void setPrev(DoublyCircularNode* prev){
        this->prev = prev;
    }
};

DoublyCircularNode::DoublyCircularNode(Airplane* avion)
{
    this->airplane = avion;
    this->next = nullptr;
    this->prev = nullptr;
}

DoublyCircularNode::~DoublyCircularNode()
{
}
