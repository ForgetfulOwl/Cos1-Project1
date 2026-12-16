#pragma once
#include <string>
#include <vector>


class Day
{
public:
	static std::vector<std::string> dayOfWeek;

	//String to be used to display short sentence on weather and enviornment at each chapter start
	static std::vector<std::string> timeOfDay;
	

	static void DisplayDay(unsigned int day);

	static bool DetermineTasksForDay(int day, int taskNum);

};

