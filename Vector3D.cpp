#include "Vector3D.h"
#include <iostream>
#include <sstream>

using namespace std;

void Vector3D::setX(double value) { x = value; }
void Vector3D::setY(double value) { y = value; }
void Vector3D::setZ(double value) { z = value; }

bool Vector3D::Init(double x_val, double y_val, double z_val) {
    setX(x_val);
    setY(y_val);
    setZ(z_val);
    return true;
}

void Vector3D::Read()
{
    double tx, ty, tz;
    while (true) { 
        cout << "Введіть x, y, z: ";

        if (cin >> tx >> ty >> tz) {

            Init(tx, ty, tz);
            break;
        }
        else {
            cout << "Помилка! Потрібно вводити лише числа." << std::endl;

            cin.clear();
            cin.ignore(1000, '\n');
        }
    }
}

void Vector3D::Display() const {
    cout << toString() << endl;
}

string Vector3D::toString() const {
    stringstream ss;
    ss << "(" << x << ", " << y << ", " << z << ")";
    return ss.str();
}

Vector3D Vector3D::Add(const Vector3D& other) const {
    Vector3D res;
    res.Init(x + other.x, y + other.y, z + other.z);
    return res;
}

Vector3D Vector3D::Subtract(const Vector3D& other) const {
    Vector3D res;
    res.Init(x - other.x, y - other.y, z - other.z);
    return res;
}

double Vector3D::ScalarProduct(const Vector3D& other) const 
{
    return (x * other.x) + (y * other.y) + (z * other.z);
}