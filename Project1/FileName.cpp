#include <iostream>
#include <string>
#include <string.h>
#include <vector3D.h>

using namespace std;

int main()
{
	vector3D a, b, c, d(3, 8, -9), e(2, 6);
	cout << "Vektor D : " << endl;
	d.Display();
	cout << "Vektor E : " << endl;
	e.Display();
	cout << "Vektor A:" << endl;
	//a = a.Init(2, -5, 4);
	a.Display();
	b.Read();
	cout << "Vektor B:" << endl;
	b.Display();
	cout << "Vektor A (string):" << endl;
	cout << a.toString() << endl << endl;
	c = a.add(b);
	cout << "Vektor C (a+b):" << endl;
	c.Display();
	c = a.sub(b);
	cout << "Vektor C (a-b):" << endl;
	c.Display();
	c = a.mult(b);
	cout << "Vektor C (a*b):" << endl;
	c.Display();
	c = a.multS(10);
	cout << "Vektor C (a*k):" << endl;
	c.Display();
	cout << "length A = " << a.length() << endl;
	cout << "length B = " << b.length() << endl;
	a.comparison(a.length(), b.length());

	c = a + b;
	c.Display();
	c = a - b;
	c.Display();
	c = a * 10;
	c.Display();
}