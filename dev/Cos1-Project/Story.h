#pragma once
#include <string>
#include <vector>
#include <iostream>


class Story
{
public:

	//Story Results from tasks
	 static std::string resultOfChoiceMade;


	//day 1
	 static void LoadPrologue();

	 static void LoadIntro();
	
	 static void DisplayRules();

	 //static void DisplayTaskList();

	 static void TalkWithJeremy();

	 static void MeetStephanie();

	 static void DayInterruption(int day);

	 static bool FinishFirstDay();

	 //default tasks to be used each day
	 static bool TakeOutGarbage(int day);

	 static bool FixSpeakerBox(int day);

	 static bool CheckWithCustomer(int day);

	 static bool StorageRoomEncounter();


};