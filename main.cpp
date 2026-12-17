#include <iostream>
#include "RoboticArm.h"
using namespace std;

int main() {
 
    RoboticArm Robot1(100.0, 50.0, 85.5,false);

    cout << "Posición inicial: (" 
         << Robot1.getx() << ", " 
         << Robot1.gety() << ", " 
         << Robot1.getz() << ")" << endl;
    cout << "Pinza sujetando objeto: " << Robot1.getsuj() << endl;

    Robot1.move(200.0, 120.0, 20.0);
    Robot1.grab();

    cout << "\nPosición actual: (" 
         << Robot1.getx() << ", " 
         << Robot1.gety() << ", " 
         << Robot1.getz() << ")" << endl;
    cout << "Pinza sujetando objeto: " << Robot1.getsuj() << endl;

    return 0;
}
