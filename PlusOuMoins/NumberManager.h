#pragma once
#include <iostream>

class NumberManager
{
private:
	int mysteryNumber = 0;
	int min = 0;
	int max = 100;

public:
	int GetMysteryNumber() const { return mysteryNumber; };
	int GetMin() const { return min; }
	int GetMax() const { return max; }
	int GenerateMysterNumber();
	int AskNumber();
};

