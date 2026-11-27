#pragma once
#include <iostream>
#include "InputManager.h"
#include "NumberManager.h"

class GameManager
{
private:
	InputManager im;
	NumberManager nm;

	int round = 0;
	static constexpr int maxRound = 10;
	bool isRunning = false;

public:
	void Menu();
	void Initialize();
	void Credit();
	void Loop();
};

