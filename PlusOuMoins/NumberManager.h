#pragma once
#include <iostream>

class NumberManager
{
private:
	int mysterNumber = 0;
	int choice = 0;
	int min = 0;
	int max = 100;

public:
	int GetMysteryNumber() const { return mysterNumber; };
	int GetMin() const { return min; }
	int GetMax() const { return max; }
	int GenerateMysterNumber();
	int AskNumber();
};

