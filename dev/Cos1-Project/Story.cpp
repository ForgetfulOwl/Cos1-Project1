#include <string>
#include <vector>
#include <iostream>
#include "MenuOptions.h"
#include "Story.h"
#include "TaskList.h"



void Story::LoadPrologue()
{
	std::vector<std::string> prologue =
	{ "Hi, my name is Patrick. I live in Wellsprings, Pennsylvania.", "It's not a small town, but it's not a big one either. We have a little bit of everything here. A coffee shop, a few diners and restaurants.", "We even had a new restaurant open recently advertising sushi and teriyaki. I'm getting carried away. Let me tell you a story.", "As spring was drawing to a close and summer was right around the corner, I needed to find another job.", "I had recently been let go from my position as a night guard. The pay was good and I enjoyed the work.", "Even though I spent most nights sitting in an office or walking the same route, it suited me just fine.", "Unfortunately, it didn't last.The company went under, and I found myself without a job.", "Then I saw an ad in the local newspaper for Kasper's Line Drive-In Cinema.", "CINEMA ATTENDANT NEEDED.", "I'd seen the ad plenty of times before but never thought much of it.This time was different.", "So I picked up the phone and called.What's the worst that could happen?" };
	for (const auto& cleanStorySeg : prologue)
	{
		std::cout << cleanStorySeg << "\n\n\t";
	}
	/* "\n\tHi my names Patrick, I live in Wellsprings Pennsylvania. Its not a small town but also not a big one. We have alittle bit of everything here. a Coffee shop, a few dinners and resturants. We had a new resturant open up in town advertising sushi and terriyaki recently. Im getting carried away.  \n\n Let me tell you a story... \n\nAs spring was drawing to a close and summer right around the corner, I needed to find another job. I recently got let go from my previous position as a night guard. The pay was good and I enjoyed the work. Even though I stayed in an office and walked a planned route everyday. unfortunately it didnt last... \n\n    the company went under and that left me without a job. I saw an ad in the local newspaper for Kaspers Line Drivein Cinema. CINEMA ATTENDANT NEEDED. I had seen the ad many times before but thought nothing of it. I decided to call the number. Whats the worst thing that could happen? "*/

	std::cout << "\n-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~\n" << "\n\n(Press Enter To Continue)";
	Menu::Pause();
	Menu::ScreenBuffer();
}

void Story::LoadIntro()
{
	std::vector<std::string> intro = { "The phone call went suprisingly well. I talked to a man named Roger and after a short interview about previous expereience and some other typical interview questions he asked me to come to the cinema tonight.", "I pulled into the parking lot near the small office next to the theater. A man opened the door to the office and greeted me.", "Welcome to the theater Patrick, have you been to the theater before?", " I told him I've seen a few movies when I was a kid and the big screen had amazed me and left me with good memories with my parents and friends.", " Delighted with my response he smiled and said thats great to hear! You'll learn to love this place. Here is your uniform, hope it fits well and here is the keys for the projector room and storage shed should you need to do any maintenance or grab anything for the projectionist or office.", " We have a good list of movies showing tonight and we dont normally have any troublesome guests. That being said, You'll mostly be taking care of our guests and any small tasks that come up as the night goes on.", "Youll find Jeremy in the office he'll give you your first task. Welcome to the theater Patrick.", " I felt excited, the theater is almost as I remembered it. The lot was large enough to hold nearly a hundred cars. The big screen looked weatherd and worn, but still stood as a sturdy monument.", "The area surrounding the theater is a forest to the north just past the big screen. An openning to the east of the forest showed farm land and open fields.", "The main office was off of a side road just short the local main street. Across the entry road is a river called Willows River. People in town shortened it down and just call it the willows.", " After collecting my uniform, a flashlight, and a radio. I walked to the office" };
	
	for (const auto& cleanStorySeg : intro)
	{
		std::cout << cleanStorySeg << "\n\n\t";
	}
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
	std::cout << "After a short walk to the office. I found Jeremy pouring a cup of coffee for himself. He noticed me enter the office and introduced himself. \n\n\tHello you must be Patrick. For today we have a few tasks for you, including cleaning up trash left in the 5th aisle, tightening a loose speaker fixture in aisle 2, and helping Stephanie load movies into the projectior after each movie finishes. \n\n\tAfter handing me a printed paper list. I Thanked him and walked out of the office closing the door behind me.\n\n Ok Lets Do This, I told myself as I watched customer vehicles lined up outside the entry gate slowly start filing in.\n\n\t The Night Has Started..." << std::endl;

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
	std::cout << ") I started collecting the garbage bags from the concession stand, the nearby picnic tables, \t\tand the restrooms. Bringing each bag to the dumpster behind the main office building.\n\n ";
	bool direction = Menu::TestOfFate();
	if (direction)
	{
		//Unlucky
		std::cout << "As i picked up the last garbage bag hanging it over my shoulder. I felt it move... That caught me off guard. I didnt know what to do at first.\n\n Before i could react the bag shook on my shoulder and i dropped it. It made a thud as it hit the ground. transfixed on the bag I watched it wrestle slightly with the plastic. (if i made the right choice than this is where things would happen)" << std::endl;
		taskFinished = true;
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

bool Story::FixSpeakerBox()
{
	bool taskFinished = false;
	int randomCar = rand() % 5 + 1;
	std::string carType;
	if (randomCar < 2)
	{
		carType = "Purple car, Hard to see though its definetly an SUV. ";
	}
	else
	{
		carType = "White sedan, looked like a full family that came to see the movie together. ";
	}

	std::cout << ") I made my way to the office and checked with Jerremy what aisle speaker boxes needed maintanance or repair. After he explained which ones, I went to the storage shed and grabbed a temporary speaker and a wireless receiver.\t\n\n Aisle 4, and Aisle 13 are the ones that normally have trouble Jerremy said, They sound distorted or stop working completely. They have had multiple electricians look into it multiple times and each each one couldint explian what was happening.\t\n\n Aisle 4 was easy enough the car next to it was this " << carType << "The speaker next to it was the one that needed the temporary speaker and would be fixed next week according to Jerremy.\t\n\n Heading towards aisle 13 and going behind the cars as the movie played the vehicle parked by the speaker was a black mustang I think its called. Anyway This speaker gave off a distorted sound.\n" << std::endl;

	bool direction = Menu::TestOfFate();
	if (direction)
	{
		//Unlucky
		std::cout << "The sound coming from the speaker suddenly went high pitch and the sound was piercing to my ears. Before I could unplug it the speaker popped giving off a small bit of smoke. Which was pretty alarming. The black car next to me rolled its window down...(if i made the right choice than this is where things would happen)" << std::endl;
		taskFinished = true;
	}
	else
	{
		//Lucky
		std::cout << "The sound coming from the speaker luckily didnt sound like anything and just a weird noise. I unplugged the speaker from the rest of the pole box. Connected the recevier I brought with and placed the portable speaker on the pole. who ever was in the black car ddint say or do anything so I left it there and returned to the office area." << std::endl;

		taskFinished = true;
	}
	Task::taskComplete[2] = true;
	Menu::ScreenBuffer();
	Menu::ScreenBuffer();
	return taskFinished;

}

bool Story::CheckWithCustomer()
{
	bool taskFinished = false;
	std::string randomAisle;
	std::string randomIssue;
	int randomCustomer = rand() % 5 + 1;
	if (randomCustomer < 3)
	{
		randomIssue = "Car infront of the customer is blocking there view";
		randomAisle = "5";
	}
	else
	{
		randomIssue = "Car behind the customer is being loud";
		randomAisle = "9";
	}
	std::cout << "Roger informed me over the radio a customer in aisle" << randomAisle << ". Is reporting a" << randomIssue << "Unsure what I was about to walk into. I made my way to that aisle. Weaving between the cars being cautious and courteous of other moviegoers. The customer put there hand out of there driver side window. I'm guessing they saw I was coming and they waved me over." << std::endl;

	bool direction = Menu::TestOfFate();
	if (direction)
	{
		//Unlucky
		std::cout << "Approaching the customer I had an Imediate feeling of dread wash over me. Something was horribly wrong. I noticed it almost to late. The customers hand was wrong. It had more fingers than any human could possibly have on one hand. I counted 12 before the hand disappeared behind the window as the window rolled up. (Insert big scary thing to decide)" << std::endl;
		taskFinished = true;
	}
	else
	{
		//Lucky
		std::cout << "Approaching the customer I noticed the problem straight away. A truck was parked to close and directly infront of a smaller sedan. So the small car could not see past the truck. Disgruntled they had music playing at a volume loud enough to disturb the guests in the immediate area. Which led to the Truck needing to be relocated. No problem. After directing the guest in the truck to another parking slot. I headed back to the main office." << std::endl;
		taskFinished = true;
	}
	Task::taskComplete[3] = true;
	Menu::ScreenBuffer();
	Menu::ScreenBuffer();
	return taskFinished;
}
