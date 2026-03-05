#pragma once
#include <iostream>
#include "Animal.h"
using namespace std;
class Dog : public Animal
{
public:
	
	void chaseTail();
	void speak() override;
	
};

