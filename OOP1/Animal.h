#pragma once
#include <iostream>
using namespace std;


class Animal
{
public:	
	string name;
	int age;
	string colour;
	//constructors
	Animal(); //default constructor
	Animal(string name, int age, string colour);
	//methods
	virtual void speak(); //specifies a virtual function, that enables polymorphism, so the decendants implement their own version
	void breathe(); 
private:
	void poop();
};
