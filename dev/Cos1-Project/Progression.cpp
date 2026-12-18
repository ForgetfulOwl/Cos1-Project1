#include "Progression.h"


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
    updatedstring = "When Patrick Chose To " + storypart + storyPartFinished + " And " + choices;
    
    playthrough.push_back(updatedstring);

}

void Progression::ClearPlayer(Progression player)
{
    if (playthrough.empty())
    {
        std::cout << "Player Has No Story Progression." << std::endl;
    }
    else
    {
        playthrough.clear();
        if (playthrough.empty())
        {
            std::cout << "Player Story Progression Reset." << std::endl;
        }

    }

}
