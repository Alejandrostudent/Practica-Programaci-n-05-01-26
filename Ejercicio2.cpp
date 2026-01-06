#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main (){
    string entregas[] = {
    "08:30//Ana//Rosca Tradicional//3//8.50",
    "08:50//Luis//Rosca Chocolate//2//10.00",
    "09:10//Ana//Rosca Rellena//1//12.75",
    "09:30//Pedro//Rosca Tradicional//4//8.50",
    "09:50//Luis//Rosca Mini//6//4.00",
    "10:10//Ana//Rosca Chocolate//2//10.00",
    "10:30//Pedro//Rosca Rellena//1//12.75",
    "10:50//Luis//Rosca Tradicional//3//8.50"
    };
    
    float mayor = 0.0, totalgenerado = 0.0;
    string HoraMayor = "", encargadoMayor = "";
    float totalAna = 0.0, totalLuis = 0.0, totalPedro = 0.0;

    for(int x =0; x<8; x++){

    string registro = entregas[x];
    string hora, encargado, tipoRosca;
    int cantidad;
    float precio, subtotal;
    int pos;

    pos = registro.find("//");
    hora =registro.substr(0,pos);
    registro.erase(0, pos +2);


    pos = registro.find("//");
    encargado = registro.substr(0, pos);
    registro.erase(0, pos +2);
   

    pos = registro.find("//");
    tipoRosca = registro.substr(0, pos);
    registro.erase(0, pos +2);
    
    pos = registro.find("//");
    cantidad = stoi(registro.substr(0, pos));
    registro.erase(0, pos +2);
   

    precio = stof(registro);
    subtotal = cantidad * precio;
    totalgenerado += subtotal;
    
    if(encargado == "Ana"){
        totalAna += subtotal;
    }
    else if (encargado == "Luis") {
        totalLuis += subtotal;
    }
    else if (encargado == "Pedro") {
        totalPedro += subtotal;
    }

    if (subtotal > mayor ){
        mayor = subtotal;
        HoraMayor = hora;
        encargadoMayor = encargado;
    }
    

    cout << "Dato " << x+1 << ": " << endl;
    cout << "Hora: " << hora << "\nEncargado: " << encargado << "\nTipo de rosca: " << tipoRosca << "\nCantidad: " << cantidad;
    cout << "\nPrecio: " << precio << "\nSubtotal: " << subtotal << endl;
    cout << "--------------------------" << endl << endl;
    }

    cout << "\nRESULTADOS FINALES:" << endl;
    cout << "Total entregado por encargado:" << endl;
    cout << "Ana:   $" << totalAna << endl;
    cout << "Luis:  $" << totalLuis << endl;
    cout << "Pedro: $" << totalPedro << endl; 
    cout << "La mayor entrega se realizo a las " << HoraMayor << " con un monto de $" << mayor << " a cargo de " << encargadoMayor << endl;
    cout << "\nTotal general recaudado: $" << totalgenerado << endl;
   
}