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

	//std::string GetTime();

	//void SetTime(std::string time);

	//void SetDay(std::string day);

	//void FirstDay();

 static bool DetermineTasksForDay(int day, int taskNum);

};

