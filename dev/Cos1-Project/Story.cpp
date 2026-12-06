#include <string>
#include <vector>
#include <iostream>
#include "MenuOptions.h"
#include "Story.h"
#include "TaskList.h"



void Story::LoadPrologue()
{
	std::cout << "\n\tHi my names Patrick, I live in Wellsprings Pennsylvania. Its not a small town but also not a big one. We have alittle bit of everything here. a Coffee shop, a few dinners and resturants. We had a new resturant open up in town advertising sushi and terriyaki recently. Im getting carried away.  \n\n Let me tell you a story... \n\nAs spring was drawing to a close and summer right around the corner, I needed to find another job. I recently got let go from my previous position as a night guard. The pay was good and I enjoyed the work. Even though I stayed in an office and walked a planned route everyday. unfortunately it didnt last... \n\n    the company went under and that left me without a job. I saw an ad in the local newspaper for Kaspers Line Drivein Cinema. CINEMA ATTENDANT NEEDED. I had seen the ad many times before but thought nothing of it. I decided to call the number. Whats the worst thing that could happen? " << std::endl;

	std::cout << "\n-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~\n" << "\n\n(Press Enter To Continue)";
	Menu::Pause();
	Menu::ScreenBuffer();
}

void Story::LoadIntro()
{
	std::cout << "\tThe phone call went suprisingly well. I talked to a man named Roger and after a short interview about previous expereience and some other typical interview questions he asked me to come to the cinema tonight. \n\n\tI pulled into the parking lot near the small office next to the theater. A man opened the door to the office and greeted me." << "\n\n\t Welcome to the theater Patrick, have you been to the theater before? I told him I've seen a few movies when I was a kid and the big screen had amazed me and left me with good memories with my parents and friends. \n\n\tDelighted with my response he smiled and said thats great to hear! You'll learn to love this place. Now, we have a uniform for you hope it fits well and here is the keys for the projector room and storage shed should you need to do any maintenance or grab anything for the projectionist or office. \n\n\tWe have a good list of movies showing tonight and we dont normally have any troublesome guests.You'll mostly be taking care of our guests and any small tasks that come up as the night goes. Youll find Jeremy in the office he'll give you your first task. Welcome to the theater Patrick. \n\n\tI felt excited, the theater is almost as I remembered it. the lot was large enough to hold nearly a hundred cars. The big screen looked weatherd and worn. but still stood as a sturdy monument. the area surrounding the theater is a forest to the north just past the big screen. An openning to the east of the forest showed farm land and open fields. the main office was off of a side road just short the local main street. Across the road was a river. called Willows River. although in town we just called it the willows. After collecting my uniform, a flashlight, and a radio. I walked to the office" << std::endl;

	std::cout << "\n-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~\n" << "\n\n(Press Enter To Continue)";
	Menu::Pause();
	Menu::ScreenBuffer();

}

void Story::DisplayRules()
{
	//TODO rules that can be pulled up a few times but atleast in the beginning
}

void Story::DisplayTaskList()
{

}

void Story::TalkWithJeremy()
{
	//starts the game and gives the rules the first time followed by tasks for the night
	std::cout << "After a short walk to the office. I found Jeremy pouring a cup of coffee for himself. He noticed me enter the office and introduced himself. \n\n\tHello you must be Patrick. For today we have a few tasks for you, including cleaning up trash left in the 5th aisle, tightening a loose speaker fixture in aisle 2, and helping Stephanie load movies into the projectior after each movie finishes. \n\n\tAfter handing me a printed paper list. I Thanked him and walked out of the office closing the door behind me.\n\n\t Ok Lets Do This, I told myself as I watched customer vehicles lined up outside the entry gate slowly start filing in.\n\n\t The Night Has Started..." << std::endl;

	std::cout << "\n-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~\n" << "\n\n(Press Enter To Continue)";
	Menu::Pause();
	Menu::ScreenBuffer();
}

void Story::MeetStephanie()
{
	//TODO Needs more story and something happening
	std::cout << "Just then the projection booth lit up. Flooding the screen with white light. That is probably where Stephanie works, I should check if she needs anything and intoduce myself.";
}

bool Story::TakeOutGarbage()
{
	bool taskFinished = false;
	std::cout << " I started collecting the garbage bags from the concession stand, the nearby picnic tables, and the restrooms. Bringing each bag to the dumpster behind the main office building.\n\n ";
	bool direction = Menu::TestOfFate();
	if (direction)
	{
		//Unlucky
		std::cout << "As i picked up the last garbage bag hanging it over my shoulder. I felt it move... That caught me off guard. I didnt know what to do at first.\n\n" << std::endl;
		
	}
	else
	{
		std::cout << "As i picked up the last garbage bag hanging it over my shoulder. I wiped a bead of sweat dripping down my face. I didnt even realize I had broken a sweat, I tossed the bag in the open dumpster and swung the lid shut.\n\n" << std::endl;
		taskFinished = true;
			
	}
	Task::taskComplete[1] = true;
	Menu::ScreenBuffer();
	Menu::ScreenBuffer();
	return taskFinished;
}

//void Story::RetrieveMovieReel()
//{
//
//}
//
//void Story::CheckWithCustomer()
//{
//}
