#include "Progression.h"
#include <sstream>
#include "TaskList.h"



void Progression::UpdatePlayer(std::string _storypart, bool _finished, std::string _choices)
{
    storypart = _storypart;
    finished = _finished;
    choices = _choices;



}

void Progression::SetPlaythrough(std::string storypart, bool finished, std::string choices)
{
    std::string storyPartFinished;
    if (finished)
    {
        storyPartFinished = " He Completed The Task";
    }
    else
    {
        storyPartFinished = " He Did Not Complete It Yet";
    }

    std::string updatedstring;

    //When Patrick Chose To | task | bool | And | Weird Thing Or normal
    updatedstring = storypart + "|" + std::to_string(finished) + "|" + choices;
    
    playthrough.push_back(updatedstring);

}

void Progression::ClearPlayer()
{
    if (playthrough.empty())
    {
        std::cout << "\nPlayer Has No Story Progression.\n" << std::endl;
    }
    else
    {
        playthrough.clear();
        if (playthrough.empty())
        {
            std::cout << "\nPlayer Story Progression Reset.\n" << std::endl;
            for (int i = 1; i < Task::taskListDefaultName.size(); i++)
            {
                if (Task::taskComplete[i] == true)
                {
                    Task::taskComplete[i] = false;
                    
                }
            }

        }

    }

}

void Progression::LoadStoryState(const std::string& history)
{
    std::stringstream stream(history);

    std::string storySeg;
    std::string completionState;
    std::string choice;

    std::getline(stream, storySeg, '|');
    std::getline(stream, completionState, '|');
    std::getline(stream, choice, '|');

    bool completed = (completionState == "1");

    Progression::UpdatePlayer(storySeg, completed, choice);

    for (size_t i = 1; i < Task::taskListDefaultName.size(); i++)
    {
        if (Task::taskListDefaultName[i] == storySeg)
        {
            Task::taskComplete[i] = (completed);
            break;
        }
    }
}
