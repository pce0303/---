#include <iostream>

using namespace std;

class Angle {
    public:
    static const double PI;
    bool isDeg;
    double angle;

    void RtoD();
    void DtoR();
    void show();
};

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
    Angle ang = {true, 180};

    ang.show();
    ang.DtoR();
    ang.show();
    ang.RtoD();
    ang.show();

    return 0;
}