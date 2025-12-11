#include <iostream>
using namespace std;
class Airplane
{
private:
    string flight;
    string regist;
    string model;
    string manufacturer;
    int year_fab;
    int capacity;
    int max_weight;
    string airline;
    string state;
public:
    Airplane(string flight, string regist, string model, string manufacturer, int year_fab,
    int capacity, int max_weight, string airline, string state);
    ~Airplane();

    void setState(string State) {
        this->state = state;
    }

    string getFligth(){
        return this->flight;
    }
};

Airplane::Airplane(string flight, string regist, string model, string manufacturer, int year_fab,
    int capacity, int max_weight, string airline, string state)
{
    this->flight = flight;
    this->regist = regist;
    this->model = model;
    this->manufacturer = manufacturer;
    this->year_fab = year_fab;
    this->capacity = capacity;
    this->max_weight = max_weight;
    this->airline = airline;
    this->state = state;
}

Airplane::~Airplane()
{
}
