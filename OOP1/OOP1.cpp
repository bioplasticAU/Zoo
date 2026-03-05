// OOP1.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
#include "Animal.h"
#include "Cat.h"
#include "Dog.h"
using namespace std;

int main()
{
	/*
	Animal kitten;//the defaul constructor is called here
	kitten.name = "Bella";
	kitten.age = 3;
	kitten.colour = "Brown";
	kitten.speak();
	
	Animal kitten2("Chao", 4, "White");
	kitten2.speak();
	*/

	Cat tom; //this will call the default constructor in Animal, because you are creating a Cat, and the cat is an Animal
	tom.name = "Tom";
	tom.speak();
	

	Dog poly;
	poly.chaseTail();
	poly.speak();
}
