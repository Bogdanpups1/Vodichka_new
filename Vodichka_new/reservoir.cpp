#include "reservoir.h"
#include <iostream>
using namespace std;

reservoir::reservoir()
{
	name = nullptr;
	width = 0;
	length = 0;
	depth = 0;
}

reservoir::reservoir(const char* n, double w, double l, double d)
{
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);
	width = w;
	length = l;
	depth = d;
}

reservoir::~reservoir()
{
	delete[] name;
}

void reservoir::Init()
{
	const int size = 100;
	char temp[size];
	cout << "Enter type of reservoir: " << endl;
	cin.getline(temp, size);
	name = new char[strlen(temp) + 1];
	strcpy_s(name, strlen(temp) + 1, temp);

	cout << "Enter width: " << endl;
	cin >> width;
	cout << "Enter length: " << endl;
	cin >> length;
	cout << "Enter depth: " << endl;
	cin >> depth;
}

void reservoir::Print()
{
	cout << "Type: " << name << endl;
	cout << "Width: " << width << endl;
	cout << "Length: " << length << endl;
	cout << "Depth: " << depth << endl;
}

double reservoir::Capacity() const
{
	return width * length * depth;
}

double reservoir::Square() const
{
	return width * length;
}

void reservoir::Copy(const reservoir& b)
{
	name = new char[strlen(b.name) + 1];
	strcpy_s(name, strlen(b.name) + 1, b.name);
	width = b.width;
	length = b.length;
	depth = b.depth;
}

void reservoir::SetName(const char* n)
{
	if (name != nullptr)
	{
		delete[] name;
	}
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);
}

void reservoir::SetWidth(double w)
{
	width = w;
}

void reservoir::SetLength(double l)
{
	length = l;
}

void reservoir::SetDepth(double d)
{
	depth = d;
}

const char* reservoir::GetName()
{
	return name;
}

double reservoir::GetWidth()
{
	return width;
}

double reservoir::GetLenth()
{
	return length;
}

double reservoir::GetDepth()
{
	return depth;
}

