#pragma once
class reservoir
{
	char* name = nullptr;
	double width;
	double length;
	double depth;
public:
	reservoir();
	reservoir(const char* n, double w, double l, double d);
	~reservoir();
	void Init();
	void Print();
	double Capacity() const;
	double Square() const;
	void Copy(const reservoir& b);
	void SetName(const char* n);
	void SetWidth(double w);
	void SetLength(double l);
	void SetDepth(double d);
	const char* GetName();
	double GetWidth();
	double GetLenth();
	double GetDepth();
};