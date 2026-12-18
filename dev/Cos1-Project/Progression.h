#pragma once
#include <string>
#include <vector>
#include <iostream>

class Progression
{
	std::string storypart;
	bool finished = false;
	std::string choices;

public:
	std::vector<std::string> playthrough = {};

	void UpdatePlayer(std::string _storypart, bool _finished, std::string _choices);

	void SetPlaythrough(std::string storypart, bool finsihed, std::string choices);

	void ClearPlayer(Progression player);

	void LoadStoryState(const std::string& history);

	//Needs a constructor for default cases
};