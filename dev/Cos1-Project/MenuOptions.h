#pragma once
#include <string>
#include <vector>
#include <iostream>
#include "Progression.h"


namespace Menu
{
	void DisplayMainMenu();

	unsigned int GetMenuChoice(unsigned int min, unsigned int max);

	void ScreenBuffer();

	void Pause();

	bool StartGame();

	bool TestOfFate();

	std::vector<std::string> CleanText(const std::vector<std::string>& story);

	void LoadFromFile(Progression& player);

	void SaveToFile(Progression& player);

	void FileMenu(Progression& player);

	bool ListSaveFiles();

	void DisplayCrisisMenu(unsigned int dayNum, unsigned int taskNum);
}

