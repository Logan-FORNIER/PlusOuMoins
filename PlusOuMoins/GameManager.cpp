#include "GameManager.h"

void GameManager::Menu() {
	std::cout << "Bienvenue sur le jeu du Plus ou Moins !\n";
	std::cout << "P: Play, Q: Quit, C: Credit\n";

	char touche = im.GetKey();
	touche = std::toupper(static_cast<unsigned char>(touche));

	switch (touche)
	{
	case 'P':
		Initialize();
		break;
	case 'Q':
		break;
	case 'C':
		Credit();
		break;
	}
}

void GameManager::Initialize() {
	std::cout << "Initialisation du jeu\n";
	round = 0;
	srand(time(NULL));
	nm.GenerateMysterNumber();
	Loop();
}

void GameManager::Credit() {
	std::cout << "========================================================================" << std::endl;
	std::cout << "                          CREDITS DU PROJET                             " << std::endl;
	std::cout << "========================================================================" << std::endl;
	std::cout << "                                                                        " << std::endl;
	std::cout << "   ______    _             _____   _  __     ____                       " << std::endl;
	std::cout << "  |  ____|  | |           |_   _| | |/ /   |  __  |                     " << std::endl;
	std::cout << "  | |__     | |             | |   | ' /    | |  | |                     " << std::endl;
	std::cout << "  |  __|    | |             | |   |  <|    | |  | |                     " << std::endl;
	std::cout << "  | |____   | |____   __   _| |_  | ._ \\   | |__| |                     " << std::endl;
	std::cout << "  |______|  |______| |__| |_____| |_| \\_\\  | ____ |                     " << std::endl;
	std::cout << "                                                                        " << std::endl;
	std::cout << "========================================================================" << std::endl;
	std::cout << "                     Developpe par EL_IKO                               " << std::endl;
	std::cout << "========================================================================" << std::endl;
	system("pause");
}

void GameManager::Loop() {
	isRunning = true;

	while (isRunning) {
		while (round < 10) {
			std::cout << "Veuillez renseigner un nombre entre " << nm.GetMin() << " et " << nm.GetMax() << " : ";
			int choice = nm.AskNumber();
			int mysteryNumber = nm.GetMysteryNumber();

			if (choice == mysteryNumber) {
				std::cout << "Bien jouer vous avez trouver " << mysteryNumber << " en " << round << " Round\n";
				isRunning = false;
				return;
			}
			if (choice < mysteryNumber) {
				std::cout << "C'est plus grand\n";
			}
			if (choice > mysteryNumber) {
				std::cout << "C'est plus petit\n";
			}
			round++;
		}
		std::cout << "Vous n'avez plus assez de round restant\n";
		isRunning = false;
	}
}