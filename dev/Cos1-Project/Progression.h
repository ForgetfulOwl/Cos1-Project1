#pragma once
#include <string>
#include <vector>
#include <iostream>

class Progression
{
	std::vector<std::string> playthrough;
	std::string storypart;
	bool finished;
	std::string choices;

public:

	void UpdatePlayer(std::string _storypart, bool _finished, std::string _choices);

	void SetPlaythrough(std::string storypart, bool finsihed, std::string choices);

	void ClearPlayer();

};