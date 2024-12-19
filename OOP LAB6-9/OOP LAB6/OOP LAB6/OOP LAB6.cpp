#include <iostream>
using namespace std;

class ComplexNum
{
private:
	double real, imaginary;
public:
	ComplexNum() : real(0), imaginary(0) {}  
	ComplexNum(double r, double i) 
	{ 
		this->imaginary = i;
		this->real = r; 
	}

	double getReal()
	{
		return real;
	}
	double getImaginary()
	{
		return imaginary;
	}
	ComplexNum operator+(const ComplexNum x)//T6.1
	{
		return ComplexNum(this->real + x.real, this->imaginary + x.imaginary);
	}
	double operator~()//T6.2
	{
		return sqrt(abs((int)this->real) * abs((int)this->real) + abs((int)this->imaginary) * abs((int)this->imaginary));
	}
	ComplexNum operator^(int x)
	{
		if (x == 0) return ComplexNum(1,1);  
		int result = 1;
		while (x > 0) {
			this->real = this->real * this->real;
			this->imaginary = this->imaginary * this->imaginary;
			x--;
		}
		return ComplexNum(this->real,this->imaginary);
	}
	bool operator<(ComplexNum Complex) //T6.3
	{
		return ~*this< ~Complex;
	}
	bool operator==(ComplexNum Complex) //T6.4
	{
		if (this->real == Complex.real && this->imaginary == Complex.imaginary)
			return true;
		return false;
	}
	bool operator!=(ComplexNum Complex) //T6.4
	{
		if (this->real == Complex.real && this->imaginary == Complex.imaginary)
			return false;
		return true;
	}
};
int main()
{
	ComplexNum x(1, 2), y(3, 4), z;

	z = x + y;
	cout << ~z<<'\n';
	z ^ 2;
	cout << z.getReal()<<' ' << z.getImaginary()<<'\n';

	if (x < z)
		cout << "Este adevarat\n";
	return 0;
}