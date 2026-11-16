#include <iostream>
#include "Angle.h"

using namespace std;

const double Angle::PI = 3.141592;
void Angle::RtoD() {
    if(!isDeg) {
        angle *= 180/PI;
        isDeg = true;
    }
}
void Angle::DtoR() {
    if(isDeg) {
        angle *= PI/180;
        isDeg = false;
    }
}
void Angle::show() {
    cout << this->angle;
    if(isDeg) cout << "°" << endl;
    else cout << " rad" << endl;
}

int main() {
    Angle ang;
    char unit;

    cout << "start angle: ";
    cin >> ang.angle;
    cout << "is degree?(y/n): ";
    cin >> unit;

    ang.isDeg = (unit == 'y' || unit == 'Y');

    ang.RtoD();
    ang.show();

    ang.DtoR();
    ang.show();

    ang.RtoD();
    ang.angle += 90;
    ang.show();

    ang.DtoR();
    ang.show();

    return 0;
}