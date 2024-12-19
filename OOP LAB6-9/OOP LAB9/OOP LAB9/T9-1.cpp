#include<iostream>
using namespace std;
class Vehicle {
public:
	virtual void start() = 0;
};

class Rocket : public Vehicle {
public:
	string name;
	void start()
	{
		cout << "start" << name << "car" << endl;
	}
};

class Car : public Vehicle {
public:
	string name;
	void start()
	{
		cout << "start" << name << "rocket" << endl;
	}
};
