#pragma once
#include <string>

using namespace std;

class Vector3D
{
private:
	double x, y, z;

public:
	double getX() const { return x; }
	double getY() const { return y; }
	double getZ() const { return z; }

	void setX(double value);
	void setY(double value);
	void setZ(double value);

	bool Init(double x, double y, double z);
	void Read();
	void Display() const;
	string toString() const;

	Vector3D Add(const Vector3D& other) const;
	Vector3D Subtract(const Vector3D& other) const;
	double ScalarProduct(const Vector3D& other) const;
};
