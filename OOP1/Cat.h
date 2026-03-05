#pragma once
#include<iostream>
#include "Animal.h"
using namespace std;

class Cat : public Animal //Cat inherit from Animal, therefore all methods and attributes defined in Animal will be available to Cat
{
public:
	int whiskers;
	void speak() override; // override specifies you will implement you own version of the speak() method that exists in your parent (Animal class)
	
};

