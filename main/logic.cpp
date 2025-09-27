#include "../colors/bgcolors.h"
#include "../colors/textcolors.h"
#include <iostream>
#include "logic.h"
#include <stdlib.h>
#include <string>


/**
*	@brief Switch to 'blue background' theme
*	@return None
**/
void switchTobgblue() {
	while (true) {
		std::cout << "> ";
		std::string command;
		std::getline(std::cin, command);
		std::cout << std::endl;

		if (command == "q") {
			std::cout << RESET_ALL;
			system("cls");
			std::cout << "Exited from 'blue theme'!" << std::endl;
			break;
		}
		else if (command == "") {
			continue;
		}

		std::cout << BG_BLUE << TEXT_BLACK;
		std::cout << "\033[2J\033[H";
		system(command.c_str());
		std::cout << "                                                                                                               " << std::endl;
		std::cout << std::endl;

	}
}


/**
*	@brief Switch to 'RGB teal background' theme
*	@return None
**/
void switchTorgb() {
	while (true) {
		std::cout << "> ";
		std::string command;
		std::getline(std::cin, command);
		std::cout << std::endl;

		if (command == "q") {
			std::cout << RESET_ALL;
			system("cls");
			std::cout << "Exited from 'RGB teal theme'!" << std::endl;
			break;
		}
		else if (command == "") {
			continue;
		}

		std::cout << RGB << TEXT_BLACK;
		std::cout << "\033[2J\033[H";
		system(command.c_str());
		std::cout << "                                                                                                               " << std::endl;
		std::cout << std::endl;

	}
}


/**
*	@brief Switch to 'MAGENTA background' theme
*	@return None
**/
void switchTomagenta() {
	while (true) {
		std::cout << "> ";
		std::string command;
		std::getline(std::cin, command);
		std::cout << std::endl;

		if (command == "q") {
			std::cout << RESET_ALL;
			system("cls");
			std::cout << "Exited from 'Magenta theme'!" << std::endl;
			break;
		}
		else if (command == "") {
			continue;
		}

		std::cout << BG_MAGENTA << TEXT_BRIGHT_WHITE;
		std::cout << "\033[2J\033[H";
		system(command.c_str());
		std::cout << "                                                                                                               " << std::endl;
		std::cout << std::endl;

	}
}


/**
*	@brief Switch to 'GREEN background' theme
*	@return None
**/
void switchTogreen() {
	while (true) {
		std::cout << "> ";
		std::string command;
		std::getline(std::cin, command);
		std::cout << std::endl;

		if (command == "q") {
			std::cout << RESET_ALL;
			system("cls");
			std::cout << "Exited from 'Green theme'!" << std::endl;
			break;
		}
		else if (command == "") {
			continue;
		}

		std::cout << BG_BRIGHT_GREEN << TEXT_BRIGHT_BLACK;
		std::cout << "\033[2J\033[H";
		system(command.c_str());
		std::cout << "                                                                                                               " << std::endl;
		std::cout << std::endl;

	}
}


/**
*	@brief Switch to 'YELLOW background' theme
*	@return None
**/
void switchToyellow() {
	while (true) {
		std::cout << "> ";
		std::string command;
		std::getline(std::cin, command);
		std::cout << std::endl;

		if (command == "q") {
			std::cout << RESET_ALL;
			system("cls");
			std::cout << "Exited from 'Yellow theme'!" << std::endl;
			break;
		}
		else if (command == "") {
			continue;
		}

		std::cout << BG_YELLOW << TEXT_BRIGHT_BLACK;
		std::cout << "\033[2J\033[H";
		system(command.c_str());
		std::cout << "                                                                                                               " << std::endl;
		std::cout << std::endl;

	}
}



/**
*	@brief Switch to 'CYAN background' theme
*	@return None
**/
void switchTocyan() {
	while (true) {
		std::cout << "> ";
		std::string command;
		std::getline(std::cin, command);
		std::cout << std::endl;

		if (command == "q") {
			std::cout << RESET_ALL;
			system("cls");
			std::cout << "Exited from 'Cyan theme'!" << std::endl;
			break;
		}
		else if (command == "") {
			continue;
		}

		std::cout << BG_CYAN << TEXT_BRIGHT_BLACK;
		std::cout << "\033[2J\033[H";
		system(command.c_str());
		std::cout << "                                                                                                               " << std::endl;
		std::cout << std::endl;

	}
}


/**
*	@brief Switch to 'RED background' theme
*	@return None
**/
void switchTored() {
	while (true) {
		std::cout << "> ";
		std::string command;
		std::getline(std::cin, command);
		std::cout << std::endl;

		if (command == "q") {
			std::cout << RESET_ALL;
			system("cls");
			std::cout << "Exited from 'Red theme'!" << std::endl;
			break;
		}
		else if (command == "") {
			continue;
		}

		std::cout << BG_RED << TEXT_BRIGHT_WHITE;
		std::cout << "\033[2J\033[H";
		system(command.c_str());
		std::cout << "                                                                                                               " << std::endl;
		std::cout << std::endl;

	}
}


/**
*	@brief Switch to 'BRIGHT BLUE background' theme
*	@return None
**/
void switchToBrightBlue() {
	while (true) {
		std::cout << "> ";
		std::string command;
		std::getline(std::cin, command);
		std::cout << std::endl;

		if (command == "q") {
			std::cout << RESET_ALL;
			system("cls");
			std::cout << "Exited from 'Bright Blue theme'!" << std::endl;
			break;
		}
		else if (command == "") {
			continue;
		}

		std::cout << BG_BRIGHT_BLUE << TEXT_BRIGHT_BLACK;
		std::cout << "\033[2J\033[H";
		system(command.c_str());
		std::cout << "                                                                                                               " << std::endl;
		std::cout << std::endl;

	}
}


/**
*	@brief Switch to 'MAGENTA BLUE background' theme
*	@return None
**/
void switchToBrightMagenta() {
	while (true) {
		std::cout << "> ";
		std::string command;
		std::getline(std::cin, command);
		std::cout << std::endl;

		if (command == "q") {
			std::cout << RESET_ALL;
			system("cls");
			std::cout << "Exited from 'Bright Magenta theme'!" << std::endl;
			break;
		}
		else if (command == "") {
			continue;
		}

		std::cout << BG_BRIGHT_MAGENTA << TEXT_BLACK;
		std::cout << "\033[2J\033[H";
		system(command.c_str());
		std::cout << "                                                                                                               " << std::endl;
		std::cout << std::endl;

	}
}


/**
*	@brief Switch to 'WHITE background' theme
*	@return None
**/
void switchTowhite() {
	while (true) {
		std::cout << "> ";
		std::string command;
		std::getline(std::cin, command);
		std::cout << std::endl;

		if (command == "q") {
			std::cout << RESET_ALL;
			system("cls");
			std::cout << "Exited from 'White theme'!" << std::endl;
			break;
		}
		else if (command == "") {
			continue;
		}

		std::cout << BG_WHITE << TEXT_BLACK;
		std::cout << "\033[2J\033[H";
		system(command.c_str());
		std::cout << "                                                                                                               " << std::endl;
		std::cout << std::endl;

	}
}




/**
*	@brief Reset theme to default
*	@return None
**/
void resetTheme() {
	std::cout << RESET_ALL;
}


/**
*	@brief Handle all command
*	@return None
**/
void handler() {
	while (true) {

		std::cout << "> ";
		std::string cmd;
		std::getline(std::cin, cmd);
		std::cout << std::endl;

		if (cmd == "bgblue") {
			switchTobgblue();

		}
		else if (cmd == "rgb") {
			switchTorgb();
		}
		else if (cmd == "magenta") {
			switchTomagenta();
		}
		else if (cmd == "green") {
			switchTogreen();
		}
		else if (cmd == "yellow") {
			switchToyellow();
		}
		else if (cmd == "cyan") {
			switchTocyan();
		}
		else if (cmd == "red") {
			switchTored();
		}
		else if (cmd == "bblue") {
			switchToBrightBlue();
		}
		else if (cmd == "bmagenta") {
			switchToBrightMagenta();
		}
		else if (cmd == "white") {
			switchTowhite();
		}
		else if (cmd == "reset") {
			resetTheme();

		}
		else if (cmd == "") {
			continue;
		}
		else if (cmd == "exit" || cmd == "q" || cmd == "quit") {
			std::cout << "Exited terminal theme experiment!" << std::endl << std::endl;
			break;
		}
		else {
			system(cmd.c_str());
		}
	}
}