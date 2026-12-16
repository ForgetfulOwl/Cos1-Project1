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


	////Getter
	
	static void DisplayTaskList(unsigned int day);

	

	void IsCompleted();





};

