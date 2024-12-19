#include<iostream>
using namespace std;
class Shape
{
public:
	virtual void draw() = 0; // we define the general behavior
	virtual double calculateArea() = 0;
};
class Circle : public Shape
{
public:
	void draw() { cout << "circle\n"; } // we specify the behavior for this shape
	double radius;
	double calculateArea()
	{
		return radius * radius * 3.14;
	}
};
class Triangle : public Shape
{
public:
	void draw() { cout << "triangle\n"; } // we specify the behavior for this shape
	double side1, side2, side3;
	double calculateArea()
	{
		double s = (side1 + side2 + side3) / 2;
		return  sqrt(s * (s - side1) *(s - side2) * (s - side3));
	}
	
};
class Drawing
{		
public:
	void drawShape(Shape * pShape) // we draw the Shape. Any extension of Shape with draw() implemented.
		// An instance of Shape is injected in the drawShape method

	{
		pShape->draw();
	}
	/* Doesn't work. Why ? Try to use this code
	void drawShape(Shape pShape)
	{
	pShape->draw();
	}
	*/
};