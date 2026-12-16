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

	bool TestOfFate();

	std::vector<std::string> CleanText(const std::vector<std::string>& story);

	bool LoadFromFile(const std::string& fileName);

	void SaveToFile();

	void FileMenu();

	std::string ListSaveFiles();
}

