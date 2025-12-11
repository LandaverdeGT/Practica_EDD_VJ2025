#include <iostream>
using namespace std;
class CircularNode
{
private:
    int data;
    CircularNode* next;
public:
    CircularNode(int val);
    ~CircularNode();
    //Getters
    int getData(){
        return this->data;
    }
    CircularNode* getNext(){
        return this->next;
    }

    //Setters
    void setData(int data){
        this->data = data;
    }

    void setNext(CircularNode* next){
        this->next = next;
    }
};

CircularNode::CircularNode(int val)
{
    this->data = val;
    this->next = nullptr;
}

CircularNode::~CircularNode()
{
    cout << "Node's memory was freedom" <<endl;
}
