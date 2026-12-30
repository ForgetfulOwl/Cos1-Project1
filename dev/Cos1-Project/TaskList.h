#pragma once
#include <string>
#include <vector>
#include <iostream>

//meant to create individual tasks
class Task
{public:
	
	static std::vector<std::string> taskListDefaultName;

	//Gives a description of what the task is short and sweet
	static std::vector<std::string> taskListDefaultDescription;

	//gives wether or not the task is done 
	static std::vector<bool> taskComplete;

	std::vector<std::string> taskChoicesPart1 = {"1) "};

	std::vector<std::string> taskChoicesPart2 = {};

	std::vector<std::string> taskChoicesPart3 = {};


	////Getter
	
	static void DisplayTaskList(unsigned int day);

};

