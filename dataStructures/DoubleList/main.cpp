#include <iostream>
using namespace std;
#include <cctype>
#include <string>

int main(){
    string mi_cadena = "A100";
    char letra;
    string num = "";
    for (char c: mi_cadena)
    {
        if(isdigit(c)){
            num += c;
        } else {
            letra = c;
        }

        cout<<"Letra: "<<letra<< " Numero: "<<num<<endl;
    }
    
    return 0;
}