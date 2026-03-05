#include "Animal.h"

void Animal::speak() {
	cout << name << " says: " << "Any sound" << endl;
}

void Animal::poop() {
	cout << "Happy face!" << endl;
}

Animal::Animal() {
	age = 0;
	cout << "Animal contructor called" << endl;
}

Animal::Animal(string name, int age, string colour) {
	this->name = name;
	this->age = age;
	this->colour = colour;
}

void Animal::breathe() {
	cout << "snnnnnn" << endl;
}