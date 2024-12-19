#include <iostream>
#include<vector>
//#include<list>
using namespace std;
//T8.1
class ComplexNum 
{
	double real, imaginary;

	double operator~()
	{
		return sqrt(abs((int)this->real) * abs((int)this->real) + abs((int)this->imaginary) * abs((int)this->imaginary));
	}
	bool operator<(ComplexNum Complex)
	{
		if (~*this > ~Complex)
			return true;
		return false;
	}
};
//T8.2
class Person
{
public:
	int speed;
};
class Car
{
public:
	int speed;
};
template<typename T>
int averageSpeed(vector <T> Object)
{
	int sum=0;
	for (const auto& obj : Object) 
		sum += obj.speed;         

	sum = sum/ Object.size();
	return sum;
}
int main()
{
	vector<Person> Persoana;
	vector<Car> Masini;
	for (int i = 0; i < 10; i++)
	{
		Car c;
		c.speed = i;
		Masini.push_back(c);
	}
	for (int i = 0; i < 10; i++)
	{
		Person p;
		p.speed = i;
		Persoana.push_back(p);
	}
	cout << averageSpeed(Persoana) << " Aici avem viteza medie la persoane\n";
	cout << averageSpeed(Masini) << " Aici avem viteza medie la masini\n";

}