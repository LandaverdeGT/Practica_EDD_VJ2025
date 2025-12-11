#include <iostream>
using namespace std;

class Passenger
{
private:
    string name;
    string nacionality;
    string passport;
    string flight;
    int seat;
    string destiny;
    string origin;
    int facturated_luggage;
public:
    Passenger(string name, string nacionality, string password, 
        string flight, int seat, string destiny, string origin, int facturated);
    ~Passenger();

    //getters
    string getName(){
        return this->name;
    }
    string getNacionality(){
        return this->nacionality;
    }
    string getPassport(){
        return this->passport;
    }
    string getFlight(){
        return this->flight;
    }
    int getSeat(){
        return this->seat;
    }
    string getDestiny(){
        return this->destiny;
    }
    string getOrigin(){
        return this->origin;
    }
    int getFacturedLuggage(){
        return this->facturated_luggage;
    }
};

Passenger::Passenger(string name, string nacionality, string passport, 
        string flight, int seat, string destiny, string origin, int facturated)
{
    this->name = name;
    this->nacionality = nacionality;
    this->passport = passport;
    this->flight = flight;
    this->seat = seat;
    this->destiny = destiny;
    this->origin = origin;
    this->facturated_luggage = facturated;
}

Passenger::~Passenger()
{
}
