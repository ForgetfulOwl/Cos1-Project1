#include <string>
#include <vector>
#include <iostream>
#include "MenuOptions.h"
#include "Story.h"
#include "DayCycle.h"
#include <sstream>
#include <fstream>
#include <filesystem>
#include "Progression.h"
#include "TaskList.h"


namespace fs = std::filesystem;

void Menu::DisplayMainMenu()
{
	Menu::ScreenBuffer();
	std::cout << "Your Just In Time. What'll It Be Today?\n" << "-----------------------------------" << std::endl;

	std::cout << "1) Start Your Shift\n\n" << "2) Save or Load File\n\n" << "3) See Choices Made \n\n" << "4) I'm Not Staying Tonight! (Exit)\n" << std::endl;

}

unsigned int Menu::GetMenuChoice(unsigned int min, unsigned int max)
{
	//Create variable to store user input
	std::string checker = "d";
	//TODO keep an eye on this one it might not be neccesary
	while (true)
	{
		//variable to store the input from user to compare and validate if its a menu option
		std::getline(std::cin, checker);
		unsigned int stringVal = 0;

		try {
			std::size_t inputProcessed = 0;
			stringVal = std::stoi(checker, &inputProcessed);
			if (inputProcessed != checker.length())
			{
				std::cout << "Menu choice must be a single number only." << std::endl;
				continue;
			}
			if (stringVal >= min && stringVal <= max)
			{

				return stringVal;
			}

			else
			{
				std::cout << "Input is not within menu range. try again" << std::endl;
			}
			}

		catch(...)
			{
			std::cout << " Incorrect Menu Choice, Try Picking One Of The Options In The Menu This Time " << std::endl;
			continue;
			}


		
	}
}

void Menu::ScreenBuffer()
{
	std::cout << std::string(3, '\n');

}

void Menu::Pause()
{
	bool Pause = true;
	while (Pause)
	{

		//Used to allow reading time and or a literal pause, Commented code to be used for prompting a pause.
		//std::cout << "\n\n(Press Enter To Continue)";
		std::string dummy;
		std::getline(std::cin, dummy);

		if (dummy == "")
		{
			
			std::cout << "-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~\n";
			ScreenBuffer();
			Pause = false;
		}

		else
		{
			break;
		}
	}
}

bool Menu::StartGame()
{
	Story::LoadPrologue();

	Story::LoadIntro();

	Story::TalkWithJeremy();
	

	return true;
}

bool Menu::TestOfFate()
{
	unsigned int testOfFate = rand() % 10 + 1;
	bool resultingFate = false;
	//std::cout << "(Testing Method: the random draw is: " << testOfFate << ")\n" << std::endl;

	if (testOfFate < 4 || testOfFate > 7)
	{
		//Unlucky
		//std::cout << " Result: Your Luck Has Ended!\n " << std::endl;
		resultingFate = true;
	}

	else
	{
		//Lucky
		//std::cout << "Result: Your Luck Is Pushing. How Long Till Its Gone?\n " << std::endl;
	}

	return resultingFate;
}

std::vector<std::string> Menu::CleanText(const std::vector<std::string>& story)
{
	std::vector<std::string> adjustedStory;
	
	for (const auto& paragraph : story)
	{
		std::stringstream stream(paragraph);

		std::string word;
		std::string wrappedParagraph;
		size_t linelength = 0;
		const int maxLineLength = 80;

		while (stream >> word)
		{
		
			if (linelength + word.length() + 1 > maxLineLength)
			{
				wrappedParagraph += "\n";
				linelength = 0;
			}
			wrappedParagraph += word;
			wrappedParagraph += " ";
			linelength += word.length() + 1;
		}

		adjustedStory.push_back(wrappedParagraph);
	
	}

	return adjustedStory;
}

void Menu::LoadFromFile(Progression& player)
{
	std::cout << "\nChoose A File To Load: " << std::endl;
	std::string fileToLoad;
	std::string line;
	std::vector<std::string> tempvec;
	std::getline(std::cin, fileToLoad);
	std::cout << std::string(3, '\n');

	if (fileToLoad.empty())
	{
		std::cout << "Input An Active File Name To Continue";
		return;
	}

	std::string filePath = "SaveFiles/" + fileToLoad + ".txt";
	std::ifstream inputFile(filePath);

	if (!inputFile.is_open())
	{
		std::cout << "File was not opened correctly" << std::endl;
		return;
	}
	
	while (std::getline(inputFile, line))
	//if (fs::exists(fileToLoad) && fs::is_regular_file(fileToLoad))
	{
		tempvec.push_back(line);

	}

	if (!inputFile.bad())
	{
		player.playthrough = tempvec;

		for (int i = 1; i < Task::taskComplete.size(); i++)
		{
			Task::taskComplete[i] = false;
		}

		for (const auto& recording : player.playthrough)
		{
			player.LoadStoryState(recording);
		}
		std::cout << "File Has Loaded Succesfuly" << std::endl;
	}
	else
	{
		std::cout << "Error reading save file.\n";
	}
	
	inputFile.close();


}

void Menu::SaveToFile(Progression& player)
{
	std::cout << "\nInput Save File Name: " << std::endl;
	std::string input;
	std::getline(std::cin, input);
	std::cout << '\n';

	if (player.playthrough.empty())
	{
		std::cout << "No Progression Available To Save\n";
		return;
	}

	std::ofstream file("SaveFiles/" + input + ".txt");

	if (file.is_open())
	{
		for (const auto& playerStory : player.playthrough )
		{
			file << playerStory << '\n';
		}
		std::cout << "#SaveFile succsesfuly created\n Progress has been saved.#" << std::endl;
		
	}
	else
	{
		std::cout << "Failed to open file" << std::endl;
	}
	std::cout << '\n';
	file.close();

}

bool Menu::ListSaveFiles()
{
	std::string path = "./SaveFiles";
	fs::path filePath = path;
	bool foundSaveFile = false;
	std::cout << "\nCurrent Save Files:\n";
	for (const auto& existingSave : fs::directory_iterator(filePath))
	{
		if (existingSave.is_regular_file() && existingSave.path().extension() == ".txt")
		{
			
			foundSaveFile = true;
			std::cout << existingSave.path().filename().string() << std::endl;
		}
		
	}
		if (foundSaveFile == false)
		{
			std::cout << "\nNo Save Files Found!\n" << std::endl;
			Menu::Pause();
		}

		return foundSaveFile;
}

void Menu::DisplayCrisisMenu(unsigned int dayNum, unsigned int taskNum)
{
	//takes a task object and unloads it here. 
}

void Menu::FileMenu(Progression& player)
{
	bool fileMenuRunning = true;

	while (fileMenuRunning)
	{
		std::cout << "File Menu Options:\n" << "----------------------\n" << std::endl;
		std::cout << "1) Create Save File\n\n" << "2) Load Save File\n\n" << "3) Return To Menu \n\n" << "4) Clear Current File" << std::endl;
		int userChoice = Menu::GetMenuChoice(1, 4);


		switch (userChoice)
		{

		case 1:
		{
			Menu::SaveToFile(player);

			break;
		}

		case 2:
		{
			if (Menu::ListSaveFiles())
			{ Menu::LoadFromFile(player); }
			break;
		}

		case 3:
		{
			std::cout << "Returning To Menu..." << std::endl;
			std::cout << std::string(10, '\n');
			fileMenuRunning = false;

			break;
		}
		case 4:
		{
			player.ClearPlayer();
			

			break;
		}
		
		}
	}
}

