#include "shape.h"
#include "triangle.h"
#include <iostream>


int main() 
{
	//the cause for the bug was that getArea had a different declarationi inside shape.hh and triangle.h, meaning that when we use shape.getArea() on a triangle, it doesnt go the the getArea() method of the tirangle but instead the getArea() method of the Shape class
	Triangle triangle(2, 10);
	std::cout << "The area of the triangle is " << triangle.get_area() << std::endl;

	Shape* pTriangle = new Triangle(2, 10);
	std::cout << "The area of the triangle is " << pTriangle->get_area() << std::endl;
	delete pTriangle;

	return 0;
}
