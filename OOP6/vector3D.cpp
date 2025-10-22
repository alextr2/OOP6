#include "vector3D.h"
#include <iostream>
#include <string>
#include <string.h>

using namespace std;

vector3D vector3D::Init(int a, int b, int c)
{
	vector3D tmp;
	tmp.x = a;
	tmp.y = b;
	tmp.z = c;

	return tmp;
}

void vector3D::Read()
{
	cout << "x = ";
	cin >> x;
	cout << "y = ";
	cin >> y;
	cout << "z = ";
	cin >> z;
	cout << endl;
}

void vector3D::Display()
{
	cout << "X = " << x << endl;
	cout << "Y = " << y << endl;
	cout << "Z = " << z << endl;
	cout << endl;
}

string vector3D::toString()
{
	string tmp;
	tmp = "X = " + to_string(x) + " Y = " + to_string(y) + " Z = " + to_string(z);
	return tmp;
}

vector3D vector3D::add(vector3D a)
{
	vector3D tmp;
	tmp.x = x + a.x;
	tmp.y = y + a.y;
	tmp.z = z + a.z;

	return tmp;
}

vector3D vector3D::sub(vector3D a)
{
	vector3D tmp;
	tmp.x = a.x - x;
	tmp.y = a.y - y;
	tmp.z = a.z - z;

	return tmp;
}

vector3D vector3D::mult(vector3D a)
{
	vector3D tmp;
	tmp.x = a.x * x;
	tmp.y = a.y * y;
	tmp.z = a.z * z;
	return tmp;
}

vector3D vector3D::multS(int k)
{
	vector3D tmp;
	tmp.x = k * x;
	tmp.y = k * y;
	tmp.z = k * z;
	return tmp;
}

float vector3D::length()
{
	float tmp;
	tmp = sqrt(pow(x, 2) + pow(y, 2) + pow(z, 2));

	return tmp;
}

void vector3D::comparison(float i, float j)
{
	if (i > j)
	{
		cout << "Dovzhyna A bilshe za B" << endl;

		return;
	}
	else if (i == j)
	{
		cout << "Dovzhyna vektoriv rivna" << endl;

		return;
	}
	else
	{
		cout << "Dovzhyna A menshe za B" << endl;

		return;
	}
}

vector3D::vector3D()
{
	x = 5;
	y = 6;
	z = 7;
}

vector3D::vector3D(int a, int b, int c)
{
	x = a;
	y = b;
	z = c;
}

vector3D vector3D::operator+(const vector3D& other)
{
	return vector3D(x + other.x, y + other.y, z + other.z);
}

vector3D vector3D::operator-(const vector3D& other)
{
	return vector3D(x - other.x, y - other.y, z - other.z);
}

vector3D vector3D::operator*(int k)
{
	return vector3D(x * k, y * k, z * k);
}