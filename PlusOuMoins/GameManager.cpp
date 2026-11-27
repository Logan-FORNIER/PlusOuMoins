#include "GameManager.h"

void GameManager::Menu() {
	while (true) {
		system("cls");
		std::cout << "Bienvenue sur le jeu du Plus ou Moins !\n";
		std::cout << "P: Play, Q: Quit, C: Credit\n";

		const char touche = static_cast<char>(std::toupper(static_cast<unsigned char>(im.GetKey())));

		switch (touche)
		{
		case 'P':
			Initialize();
			break;
		case 'Q':
			return;
		case 'C':
			Credit();
			break;
		default:
			break;
		}
	}
}

void GameManager::Initialize() {
	std::cout << "Initialisation du jeu\n";
	round = 0;
	nm.GenerateMysterNumber();
	Loop();
}

void GameManager::Credit() {
	std::cout << "========================================================================\n"
		<< "                          CREDITS DU PROJET                             \n"
		<< "========================================================================\n"
		<< "                                                                        \n"
		<< "   ______    _             _____   _  __     ____                       \n"
		<< "  |  ____|  | |           |_   _| | |/ /   |  __  |                     \n"
		<< "  | |__     | |             | |   | ' /    | |  | |                     \n"
		<< "  |  __|    | |             | |   |  <|    | |  | |                     \n"
		<< "  | |____   | |____   __   _| |_  | ._ \\   | |__| |                     \n"
		<< "  |______|  |______| |__| |_____| |_| \\_\\  | ____ |                     \n"
		<< "                                                                        \n"
		<< "========================================================================\n"
		<< "                     Developpe par EL_IKO                               \n"
		<< "========================================================================\n";
	system("pause");
}

void GameManager::Loop() {
	isRunning = true;
	const int mysteryNumber = nm.GetMysteryNumber();

	while (isRunning && round < maxRound) {
		const int choice = nm.AskNumber();

		if (choice == mysteryNumber) {
			std::cout << "Bien jouer vous avez trouver " << mysteryNumber << " en " << round << " Round\n";
			isRunning = false;
			break;
		}
		else if (choice < mysteryNumber) {
			std::cout << "C'est plus grand\n";
		}
		else {
			std::cout << "C'est plus petit\n";
		}
		round++;
	}
	if(round >= maxRound) {
		std::cout << "Vous n'avez plus assez de round restant\n";
		isRunning = false;
	}
	system("pause");
}