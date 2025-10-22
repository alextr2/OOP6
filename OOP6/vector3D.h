#pragma once
#include <string>
#include <string.h>

class  __declspec(dllexport) vector3D
{
private:
	int x, y, z;
public:
	vector3D Init(int a, int b, int c);
	void Read();
	void Display();
	std::string toString();
	vector3D add(vector3D a);
	vector3D sub(vector3D a);
	vector3D mult(vector3D a);
	vector3D multS(int k);
	float length();
	void comparison(float i, float j);
	vector3D();
	vector3D(int a, int b, int c);
	vector3D(int a, int b) :vector3D(a, b, 6) {}
	vector3D operator+(const vector3D& other);
	vector3D operator-(const vector3D& other);
	vector3D operator*(int k);
};