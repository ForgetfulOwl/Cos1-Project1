#pragma once
#include <string>
#include <vector>
#include <iostream>


class Story
{
public:
	
	//day 1
	 static void LoadPrologue();

	 static void LoadIntro();
	
	 static void DisplayRules();

	 static void DisplayTaskList();

	 static void TalkWithJeremy();

	 static void MeetStephanie();

	 static void FinishFirstDay();

	 //default tasks to be used each day
	 static bool TakeOutGarbage();

	 static bool FixSpeakerBox();

	 static bool CheckWithCustomer();
};

