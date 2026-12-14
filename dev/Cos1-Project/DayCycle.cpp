#include "DayCycle.h"
#include <iostream>
#include "TaskList.h"
#include "Story.h"
#include "MenuOptions.h"

void Day::DisplayDay(unsigned int day)
{
	std::cout << "-~-~-~-~|" << dayOfWeek[day] << "\n" <<  "-~-~-~-~|" << timeOfDay[day] << "\n\n" << std::endl;
}


std::vector<std::string> Day::dayOfWeek = { "Default Day", "Thursday", "Friday", "Saturday", "Sunday", "Monday", "Tuesday" };

std::vector<std::string> Day::timeOfDay = { "Default Time","5 pm, Clear Night Sky Tonight", "5 pm, Cloudy Night With No Rain Today", "5 pm, Bright Moon Tonight", "5 pm, Few Clouds Going To Rain Tonight" };


//std::string Day::GetTime()
//{
//    return timeOfDay;
//}
//
//void Day::SetTime(std::string time)
//{
//    timeOfDay = time;
//}
//
//void Day::SetDay(std::string day)
//{
//    dayOfWeek = day;
//}
//
//void Day::FirstDay()
//{
//
//}

bool Day::DetermineTasksForDay(int day, int taskNum)
{
    bool taskCompleted = false;
    //Task Menu Choices for Option 1 for each day.
    if (day == 1 && taskNum == 1)
    {
        taskCompleted = Story::TakeOutGarbage(day);
        
        Menu::Pause();
    }
    if (day == 2 && taskNum == 1)
    {

        taskCompleted = Story::CheckWithCustomer(day);
        
        Menu::Pause();
    }
    if (day == 3 && taskNum == 1)
    {
        taskCompleted = Story::TakeOutGarbage(day);
        
        Menu::Pause();
    }
    if (day == 4 && taskNum == 1)
    {
        taskCompleted = Story::TakeOutGarbage(day);
       
        Menu::Pause();
    }
    if (day == 5 && taskNum == 1)
    {
        taskCompleted = Story::TakeOutGarbage(day);
       
        Menu::Pause();
    }

    //Task Menu Choices for Option 2 for each day.

    if (day == 1 && taskNum == 2)
    {
        bool taskCompleted1 = Story::FixSpeakerBox(day);
   
        Menu::Pause();
    }
    if (day == 2 && taskNum == 2)
    {

        bool taskCompleted = Story::FixSpeakerBox(day);
   
        Menu::Pause();
    }
    if (day == 3 && taskNum == 2)
    {
        bool taskCompleted = Story::TakeOutGarbage(day);
        Menu::Pause();
    }
    if (day == 4 && taskNum == 2)
    {
        bool taskCompleted = Story::TakeOutGarbage(day);
        Menu::Pause();
    }
    if (day == 5 && taskNum == 2)
    {
        bool taskCompleted = Story::TakeOutGarbage(day);
        Menu::Pause();
    }

    //Task Menu Choices for Option 3 for each day.

    if (day == 1 && taskNum == 3)
    {
        bool taskCompleted2 = Story::CheckWithCustomer(day);
       
        Menu::Pause();
    }
    if (day == 2 && taskNum == 3)
    {

        bool taskCompleted2 = Story::TakeOutGarbage(day);
        Menu::Pause();
    }
    if (day == 3 && taskNum == 3)
    {
        bool taskCompleted2 = Story::CheckWithCustomer(day);
        Menu::Pause();
    }
    if (day == 4 && taskNum == 3)
    {
        bool taskCompleted2 = Story::CheckWithCustomer(day);
        Menu::Pause();
    }
    if (day == 5 && taskNum == 3)
    {
        bool taskCompleted2 = Story::CheckWithCustomer(day);
        Menu::Pause();
    }

    return taskCompleted;
}
