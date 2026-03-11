#include <iostream>
#include "Vector3D.h"

int main() {
	
	Vector3D v1;
	v1.Init(1.0, 2.0, 3.0);
	cout << "Вектор 1: ";
	v1.Display();

	Vector3D v2;
	cout << "Створення Вектора 2:" << endl;
	v2.Read();
	cout << "Вектор 2: " << v2.toString() << endl;

	Vector3D vSum = v1.Add(v2);
	Vector3D vDiff = v1.Subtract(v2);
	double scalar = v1.ScalarProduct(v2);

	cout << "\nРезультати операцій:" << endl;
	cout << "Сума: " << vSum.toString() << endl;
	cout << "Різниця: " << vDiff.toString() << endl;
	cout << "Скалярний добуток: " << scalar << endl;

	return 0;
}
