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
        bool taskMenuRunningDay1 = true;
        unsigned int chapterMainTask = 0;
        bool dayTasksFinished = false;
        while (taskMenuRunningDay1)
        {
            Day::DisplayDay(1);

            Task::DisplayTaskList(1);

            unsigned int taskChoice = Menu::GetMenuChoice(1, 3);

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
                
                    std::cout << "\n I Decided to " << Task::taskListDefaultName[taskChoice];
                    bool taskCompleted = Story::TakeOutGarbage();
                    if (taskCompleted) { chapterMainTask++; }
                    Menu::Pause();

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
                    std::cout << "\n I Decided to " << Task::taskListDefaultName[taskChoice];
                    bool taskCompleted1 = Story::FixSpeakerBox();
                    if (taskCompleted1) { chapterMainTask++; }
                    Menu::Pause();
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
                    std::cout << "\n I Decided to " << Task::taskListDefaultName[taskChoice];
                    bool taskCompleted2 = Story::CheckWithCustomer();
                    if (taskCompleted2) { chapterMainTask++; }
                    Menu::Pause();
                }
                break;
            }
            }
        
        if (chapterMainTask == 1)
        {
            std::cout << "Chapter task triggered. value is 1\n";
            Story::MeetStephanie();
            //Run chapter interruption
        }
        if (chapterMainTask == 3)
        {
            dayTasksFinished = true;
            taskMenuRunningDay1 = false;
            Story::FinishFirstDay();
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
