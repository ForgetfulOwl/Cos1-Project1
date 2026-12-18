#include "MenuOptions.h"
#include <iostream>
#include "Story.h"
#include "DayCycle.h"
#include "TaskList.h"
#include <ctime>
#include "Progression.h"

int main()
{
    srand(static_cast<unsigned int>(time(nullptr)));

    bool menuRunning = true;
    bool gameRunning = true;

    bool taskMenuRunningDay = false;
    unsigned int chapterMainTask = 0;
    bool dayTasksFinished = false;
    unsigned int dayNumber = 1;
    bool mainTaskTriggered = false;

    Progression player;

    //Introduce the cinema, give a strange catch phrase that sounds alarming but also not.
    std::string welcomeMessage = "\t\t\t|----- Welcome To Kasper's Line Drive-in Cinema -----|";
    std::string cinemaCatchPhrase = " When The Sun Goes Down, Your Last Escape Under The Stars!";
    std::string dummy;

    std::cout << welcomeMessage << "\n\n" << "\t\t~~~~~" << cinemaCatchPhrase << "~~~~~" << "\n\n(Press Enter To Start)" << std::endl;
    std::getline(std::cin,dummy);

    while (gameRunning)
    {

        
    while (menuRunning)
    {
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
            taskMenuRunningDay = true;

            break;

        case 2:  std::cout << "Choice 2 Was Selected\n";
            std::cout << std::string(15, '\n');
            Menu::FileMenu(player);
            std::cout << welcomeMessage << "\n\n" << "\t\t~~~~~" << cinemaCatchPhrase << "~~~~~" << std::endl;
            break;

        case 3: std::cout << "Choice 3 Was Selected\n";
            break;

        case 4: std::cout << "Choice 4 Was Selected\n";
            menuRunning = false;
            gameRunning = false;
            break;

        }

    }

        bool dayOneFinished = false;
        while (taskMenuRunningDay)
        {
            Day::DisplayDay(dayNumber);

            Task::DisplayTaskList(dayNumber);
            std::cout << "4) Return To Main Menu\n\t~The Cinema Can Wait\n\n";

            std::cout << "Task Chosen: ";
            unsigned int taskChoice = Menu::GetMenuChoice(1, 4);
            std::cout << "\n I Decided to ";
            //std::vector<std::string> choicesMade;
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
                    bool taskCompleted = Day::DetermineTasksForDay(dayNumber,taskChoice);

                    player.UpdatePlayer(Task::taskListDefaultName[taskChoice], taskCompleted, Story::resultOfChoiceMade);
                    player.SetPlaythrough(Task::taskListDefaultName[taskChoice], taskCompleted, Story::resultOfChoiceMade);

                    if (taskCompleted) { chapterMainTask++; }
                   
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
                    bool taskCompleted = Day::DetermineTasksForDay(dayNumber, taskChoice);

                    player.UpdatePlayer(Task::taskListDefaultName[taskChoice], taskCompleted, Story::resultOfChoiceMade);
                    player.SetPlaythrough(Task::taskListDefaultName[taskChoice], taskCompleted, Story::resultOfChoiceMade);

                    if (taskCompleted) { chapterMainTask++; }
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
                    bool taskCompleted = Day::DetermineTasksForDay(dayNumber, taskChoice);

                    player.UpdatePlayer(Task::taskListDefaultName[taskChoice], taskCompleted, Story::resultOfChoiceMade);
                    player.SetPlaythrough(Task::taskListDefaultName[taskChoice], taskCompleted, Story::resultOfChoiceMade);

                    if (taskCompleted) { chapterMainTask++; }
                }
                break;
            }
            case 4:

                std::cout << "Return To Menu..." << std::endl;
                std::cout << std::string(10, '\n');
                taskMenuRunningDay = false;
                menuRunning = true;

                break;
            }
        
        if (chapterMainTask == 1 && dayNumber == 1 && !mainTaskTriggered)
        {
            //std::cout << "Chapter task triggered. value is 1\n";
            Story::MeetStephanie();
            Story::DisplayRules();
            Story::DayInterruption(dayNumber);
            mainTaskTriggered = true;
            //Run chapter interruption
        }
        
        if (chapterMainTask == 3)
        {
            if (dayNumber == 1)
            {
            dayOneFinished = Story::FinishFirstDay();
            dayTasksFinished = true;
            taskMenuRunningDay = false;
            //dayNumber += 1;
            //Task::taskComplete[1] = false;
            //Task::taskComplete[2] = false;
            //Task::taskComplete[3] = false;
            }
        }
        }
        if (!dayOneFinished)
        {
            menuRunning = true;
        }
        else
        {
            gameRunning = false;
        }
       
        
        //TODO clean up all comments that arent needed
        //TODO First day object to hold the day of the week and the time of day as a string

        //TODO have task list of 4 tasks that start at 9pm in game.

        //TODO have descriptions and interaction dialogue as task is progressed

        //TODO Create Abnormal interaction that can randomly occur

        //TODO create rules to follow

        //TODO make rules accessible whenever

        
    }

}
