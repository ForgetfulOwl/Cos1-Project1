#pragma once
#include <string>
#include <vector>
#include <iostream>

namespace Menu
{
	void DisplayMenu();

	unsigned int GetMenuChoice(unsigned int min, unsigned int max);

	void ScreenBuffer();

	void Pause();

	bool StartGame();

	void StartTask(unsigned int userchoice);

	bool TestOfFate();

	//std::vector<std::string> CleanText(const std::vector<std::string>& story);

}

