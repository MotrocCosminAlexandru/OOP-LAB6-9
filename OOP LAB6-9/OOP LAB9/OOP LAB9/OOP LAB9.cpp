#include <iostream>
#include<vector>
#include"T9-1.cpp"
#include"T9-2.cpp"
#include"T9-3.cpp"
#include"T9-4.cpp"
int generateRandomNumber() {
	return rand() % 10;
}
using namespace std;
int main()
{
	//T9.2
	vector<Triangle> Triangles;
	vector<Circle> Circles;
	for (int i = 0; i < 10; i++)
	{
		Triangle T;
		Circle C;
		T.side1 = generateRandomNumber();
		T.side2 = generateRandomNumber();
		T.side3 = generateRandomNumber();
		C.radius = generateRandomNumber();
		Triangles.push_back(T);
		Circles.push_back(C);
	}
	double sum = 0;
	for (auto obj : Triangles)
		sum += obj.calculateArea();
	cout << sum << '\n';
	for (auto obj : Circles)
		sum += obj.calculateArea();

	cout << sum << '\n';
			
			return 0;
}
