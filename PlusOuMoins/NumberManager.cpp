#include "NumberManager.h"

int NumberManager::GenerateMysterNumber(){
	mysterNumber = rand() % 100;

	return mysterNumber;
}

int NumberManager::AskNumber() {
	std::cin >> choice;

	if (choice < min || choice > max) {
		std::cout << "Veuillez renseigner un nombre entre " << min << " et " << max << " : ";
		std::cin >> choice;
	}

	return choice;
}