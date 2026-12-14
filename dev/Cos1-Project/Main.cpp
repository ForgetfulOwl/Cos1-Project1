#include "MenuOptions.h"
#include <iostream>
#include "Story.h"
#include "DayCycle.h"
#include "TaskList.h"
#include <ctime>


int main()
{
    srand(static_cast<unsigned int>(time(nullptr)));

    bool menuRunning = true;
    bool gameRunning = true;

    while (menuRunning)
    {

    //Introduce the cinema, give a strange catch phrase that sounds alarming but also not.
    std::string welcomeMessage = "\t\t\t|----- Welcome To Kasper's Line Drive-in Cinema -----|";
    std::string cinemaCatchPhrase = " When The Sun Goes Down, Your Last Escape Under The Stars!";
    std::string dummy;

    std::cout << welcomeMessage << "\n\n" << "\t~~~~~" << cinemaCatchPhrase << "~~~~~" << "\n\n(Press Enter To Start)" << std::endl;
    std::getline(std::cin,dummy);
        
        
       
        std::cout << std::string(3, '\n');
        Menu::DisplayMenu();
        int choice = Menu::GetMenuChoice(1, 4);

        switch (choice)
        {
            //Start The Game initializing intro before starting chapter 1.
        case 1: std::cout << "\nChoice 1 Was Selected\n";
            std::cout << std::string(5, '\n');
            Menu::StartGame();

            menuRunning = false;
            break;

        case 2:  std::cout << "Choice 2 Was Selected\n";
            break;

        case 3: std::cout << "Choice 3 Was Selected\n";
            break;

        case 4: std::cout << "Choice 4 Was Selected\n";
            menuRunning = false;
            gameRunning = false;
            break;

        }

    }

    while (gameRunning)
    {
        bool taskMenuRunningDay = true;
        unsigned int chapterMainTask = 0;
        bool dayTasksFinished = false;
        unsigned int dayNumber = 1;

        while (taskMenuRunningDay)
        {
            Day::DisplayDay(dayNumber);

            Task::DisplayTaskList(dayNumber);

            unsigned int taskChoice = Menu::GetMenuChoice(1, 3);
            std::cout << "\n I Decided to ";

            //Make it so each case is a function so each day is called elsewhere and frees up the main. 
            switch (taskChoice)
            {
            case 1:
            {
                if (Task::taskComplete[1] == true)
                {
                    std::cout << "This Task Has Already Been Completed. Choose Another Task." << std::endl;
                }
                else
                {
                    //std::cout << "\n I Decided to " << Task::taskListDefaultName[taskChoice];

                    if (dayNumber == 1)
                    {
                        bool taskCompleted = Story::TakeOutGarbage(dayNumber);
                        if (taskCompleted) { chapterMainTask++; }
                        Menu::Pause();
                    }
                    if (dayNumber == 2)
                    {
                     
                        bool taskCompleted = Story::CheckWithCustomer(dayNumber);
                        if (taskCompleted) { chapterMainTask++; }
                        Menu::Pause();
                    }
                    if (dayNumber == 3)
                    {
                        bool taskCompleted = Story::TakeOutGarbage(dayNumber);
                        if (taskCompleted) { chapterMainTask++; }
                        Menu::Pause();
                    }
                    if (dayNumber == 4)
                    {
                        bool taskCompleted = Story::TakeOutGarbage(dayNumber);
                        if (taskCompleted) { chapterMainTask++; }
                        Menu::Pause();
                    }
                    if (dayNumber == 5)
                    {
                        bool taskCompleted = Story::TakeOutGarbage(dayNumber);
                        if (taskCompleted) { chapterMainTask++; }
                        Menu::Pause();
                    }
                

                }
                break;
            }

            case 2:
            {

                if (Task::taskComplete[2] == true)
                {
                    std::cout << "This Task Has Already Been Completed. Choose Another Task." << std::endl;
                }
                else
                {

                    if (dayNumber == 1)
                    {
                    bool taskCompleted1 = Story::FixSpeakerBox(dayNumber);
                    if (taskCompleted1) { chapterMainTask++; }
                    Menu::Pause(); 
                    }
                    if (dayNumber == 2)
                    {
                    
                        bool taskCompleted = Story::FixSpeakerBox(dayNumber);
                        if (taskCompleted) { chapterMainTask++; }
                        Menu::Pause();
                    }
                    if (dayNumber == 3)
                    {
                        bool taskCompleted = Story::TakeOutGarbage(dayNumber);
                        if (taskCompleted) { chapterMainTask++; }
                        Menu::Pause();
                    }
                    if (dayNumber == 4)
                    {
                        bool taskCompleted = Story::TakeOutGarbage(dayNumber);
                        if (taskCompleted) { chapterMainTask++; }
                        Menu::Pause();
                    }
                    if (dayNumber == 5)
                    {
                        bool taskCompleted = Story::TakeOutGarbage(dayNumber);
                        if (taskCompleted) { chapterMainTask++; }
                        Menu::Pause();
                    }
                }
                break;
            }

            case 3:
            {

                if (Task::taskComplete[3] == true)
                {
                    std::cout << "This Task Has Already Been Completed. Choose Another Task." << std::endl;
                }
                else
                {
                   
                    if (dayNumber == 1)
                    {
                    bool taskCompleted2 = Story::CheckWithCustomer(dayNumber);
                    if (taskCompleted2) { chapterMainTask++; }
                    Menu::Pause();
                    }
                    if (dayNumber == 2)
                    {
                  
                        bool taskCompleted2 = Story::TakeOutGarbage(dayNumber);
                        if (taskCompleted2) { chapterMainTask++; }
                        Menu::Pause();
                    }
                    if (dayNumber == 3)
                    {
                        bool taskCompleted2 = Story::CheckWithCustomer(dayNumber);
                        if (taskCompleted2) { chapterMainTask++; }
                        Menu::Pause();
                    }
                    if (dayNumber == 4)
                    {
                        bool taskCompleted2 = Story::CheckWithCustomer(dayNumber);
                        if (taskCompleted2) { chapterMainTask++; }
                        Menu::Pause();
                    }
                    if (dayNumber == 5)
                    {
                        bool taskCompleted2 = Story::CheckWithCustomer(dayNumber);
                        if (taskCompleted2) { chapterMainTask++; }
                        Menu::Pause();
                    }
                }
                break;
            }
            }
        
        if (chapterMainTask == 1 && dayNumber == 1)
        {
            std::cout << "Chapter task triggered. value is 1\n";
            Story::MeetStephanie();
            //Run chapter interruption
        }
        if (chapterMainTask == 3)
        {
            if (dayNumber == 1)
            {
            dayNumber += 1;
            dayTasksFinished = true;
            Task::taskComplete[1] = false;
            Task::taskComplete[2] = false;
            Task::taskComplete[3] = false;
            Story::FinishFirstDay();
            }
        }
        }





        gameRunning = false;
        //TODO First day object to hold the day of the week and the time of day as a string

        //TODO have task list of 4 tasks that start at 9pm in game.

        //TODO have descriptions and interaction dialogue as task is progressed

        //TODO Create Abnormal interaction that can randomly occur

        //TODO create rules to follow

        //TODO make rules accessible whenever

        
    }

}
