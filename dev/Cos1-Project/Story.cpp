#include <string>
#include <vector>
#include <iostream>
#include "MenuOptions.h"
#include "Story.h"
#include "TaskList.h"
#include "Progression.h"

std::string Story::resultOfChoiceMade = "";

void Story::LoadPrologue()
{
	std::cout << "Prologue" << "\n-------------------------" << std::endl;
	std::vector<std::string> prologue =
	{ "Hello, my name is Patrick. I live in Wellsprings, Pennsylvania. It's not a small town, but it's not a big one either. We have a little bit of everything here. A coffee shop, a few diners and restaurants. We even had a new restaurant open recently advertising sushi and teriyaki. ", "I'm getting carried away. Let me tell you a story. As spring was drawing to a close and summer was right around the corner, I needed to find another job.", "I had recently been let go from my position as a night guard. The pay was good and I enjoyed the work. Even though I spent most nights sitting in an office or walking the same route, it suited me just fine.", "Unfortunately, it didn't last.The company went under, and I found myself without a job. Then I saw an ad in the local newspaper for Kasper's Line Drive-In Cinema.", "CINEMA ATTENDANT NEEDED.", "I'd seen the ad plenty of times before but never thought much of it.This time was different.", "So I picked up the phone and called.What's the worst that could happen?" };
	
	prologue = Menu::CleanText(prologue);
	for (const auto& cleanStorySeg : prologue)
	{
		std::cout << cleanStorySeg << "\n\n";
	}

	std::cout << "\n-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~\n" << "\n\n(Press Enter To Continue)";
	Menu::Pause();
	Menu::ScreenBuffer();
}

void Story::LoadIntro()
{
	std::cout << "Intro" << "\n-------------------------" << std::endl;
	std::vector<std::string> intro = { "The phone call went suprisingly well. I talked to a man named Roger and after a short interview about previous experience and some other typical interview questions he asked me to come to the cinema tonight. I pulled into the parking lot near the small office next to the theater. A man opened the door to the office and greeted me.", "Welcome to the theater Patrick, have you been to the theater before?  I told him I've seen a few movies when I was a kid and the big screen had amazed me and left me with good memories with my parents and friends. Delighted with my response he smiled and said thats great to hear! You'll learn to love this place.", "Here is your uniform, hope it fits well and here is the keys for the projector room and storage shed should you need to do any maintenance or grab anything for the projectionist or office. We have a good list of movies showing tonight and we dont normally have any troublesome guests.That being said, You'll mostly be taking care of our guests and any small tasks that come up as the night goes on. Youll find Jeremy in the office he'll give you your first task.Welcome to the theater Patrick.", " I felt excited, the theater is almost as I remembered it.The lot was large enough to hold nearly a hundred cars.The big screen looked weatherd and worn, but still stood as a sturdy monument. The area surrounding the theater is a forest to the north just past the big screen.An openning to the east of the forest showed farm land and open fields.", "The main office was off of a side road just short the local main street.Across the entry road is a river called Willows River.People in town shortened it down and just call it the willows. After collecting my uniform, a flashlight, and a radio.I walked to the office" };
	
	intro = Menu::CleanText(intro);
	for (const auto& cleanStorySeg : intro)
	{
		std::cout << cleanStorySeg << "\n\n";
	}
	std::cout << "\n-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~\n" << "\n\n(Press Enter To Continue)";
	Menu::Pause();
	Menu::ScreenBuffer();

}

void Story::TalkWithJeremy()
{
	std::cout << "The Cinema" << "\n-------------------------" << std::endl;
	//starts the game and gives the rules the first time followed by tasks for the night
	std::vector<std::string> talkwithjeremy = { "After a short walk to the office. I found Jeremy pouring a cup of coffee for himself. He noticed me enter the office and introduced himself. Hello you must be Patrick.", "For today we have a few tasks for you, including cleaning up trash left in the 5th aisle, tightening a loose speaker fixture in aisle 2, and helping Stephanie load movies into the projectior after each movie finishes.", "After handing me a printed paper list.I Thanked him and walked out of the office closing the door behind me. Ok Lets Do This, I told myself as I watched customer vehicles lined up outside the entry gate slowly start filing in.\n\n\t The Night Has Started..." };

	talkwithjeremy = Menu::CleanText(talkwithjeremy);
	for (const auto& cleanStorySeg : talkwithjeremy)
	{
		std::cout << cleanStorySeg << "\n\n";
	}

	std::cout << "\n-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~\n" << "\n\n(Press Enter To Continue)";
	Menu::Pause();
	Menu::ScreenBuffer();
}



void Story::MeetStephanie()
{
	std::cout << "Meeting Stephanie" << "\n-------------------------" << std::endl;
	//TODO Needs more story and something happening
	std::vector<std::string> prompt = {"Just as i finished my first break. Stephanie called for me over the radio. I haven't met her yet I realized. I picked up and She called me to the projection room and said she had a job for me.", "At the time the movie playing had stopped for an intermission. Giving Stephanie time for a break. She stepped out of the booth and said hi you must be Patrick as she reached out for a handshake. I replied yes, what did you need help with? accepting her handshake. She had a firm grip which suprised me.", "Stephanie said I need you to grab a film out of the storage. I said sure and started heading to the storage room. Before I got a few steps away stephanie stopped me and asked if I had read the rules. I turned and asked if she had meant the task list Roger gave me. Holding it up to show her, she said look at the back.", "I flipped it over and noticed the weird list on the back. Make sure you follow those rules and especially the one for when you get to the storage room. If you have not read them yet take a minute to read them and pay special attention to them. The intermission is for another 30 minutes have the film back here before then. I nodded and sat at a bench near the booth. "};
	
	prompt = Menu::CleanText(prompt);
	for (const auto& cleanText : prompt)
	{
		std::cout << cleanText << "\n\n";
	}
	std::cout << "\n-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~\n" << "\n\n(Press Enter To Continue)";
	Menu::Pause();
	Menu::ScreenBuffer();
}

void Story::DisplayRules()
{
	std::cout << "Rules For The Kasper's Line Drive-in Cinema" << "\n------------------------------\n" << std::endl;
	std::vector<std::string> rulesList = { "~~~When in the film storage room for any reason. Do not pay attention to the noises.", "If you see anything out of the corner of your eye in the room with you ignore it. Do not interact with it. Do not acknowledge it. It wants you to see it. Avoid this at all costs.\n\n", "~~~When changing a speaker box if the speaker malfunctions. Fix the issue as fast as you can.", " If the customer you are helping starts to lower there window and starts talking to you. Be respectful but be vague. Only answer questions they have about the cinema if you know the answer. Once the speaker is fixed tell the customer.", "**the roots have taken hold, You do not belong here**", "Leave immediately after doing this or the customer may leave there vehicle.\n\n", "~~~If a garbage bag starts moving for any reason when taking out the garbage.Call Roger over the radio and tell him.", " He will come to you with instructions follow these exactly as instructed or the thing in the bag will get out.\n", "\n\n(Dev Note: The Rules List is a good start and will grow as the in game days progress. When that gets implemented that is.)"};
	
	rulesList = Menu::CleanText(rulesList);
	for (const auto& cleanStorySeg : rulesList)
	{
		std::cout << cleanStorySeg << "\n";
	
	}
	std::cout << "\n-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~\n" << "\n\n(Press Enter To Continue)";
	Menu::Pause();
	Menu::ScreenBuffer();
	
}

void Story::DayInterruption(int day)
{
	bool taskCompleted = false;
	if (day == 1 && !taskCompleted)
	{
		std::cout << "After Reading The Rules" << "\n------------------------" << std::endl;
		std::vector<std::string> afterTheRules = { "After reading the rules I felt a bead of sweat trail down my face. I froze in that moment staring at the paper in front of me. I did not know what to think. Although Stephanie had told me to follow these and that felt important. I still felt uncertain.", " Stephanie had shut the door to the projection booth and I knew what film I needed to collect. I reached the film storage room and reached out to twist the handle. Locked, I collected the ring of keys out of my pocket grabbing the key with the plastic tag on the handle that read storage.", "The door opened after and I stood in the doorway. I looked around the room but stopped myself before my eyes left the corner I had first looked at. I looked down and realized if the rules were true and that there was something in here it wants to get my attention and that meant it would try to somehow.", "The rule mentioned sound and movement and I didnt see anything or hear anything yet. I walked in and took in the surroundings. Cupboards and filing cabinets on the right wall and some boxes packed 3 high lined agaisnt the wall. The other side of the room had a shelf with films and some more boxes.", "The film Stephanie asked for would be around the corner and labeled in the 90s section. I noticed they labeled the movies by year. Maybe they had these organized this way for some event screenings or something they had hosted in the past.", "I walked around the corner and went to where the film would be. I needed to pull a box out of the corner cupboard and there it was. Just then I thought I heard something. \n\n(Dev note: At this point You would be given 3 - 4 dialogue multiple choice options with a scenario that changes based on your choices. Not implemented yet sadly)"};

		afterTheRules = Menu::CleanText(afterTheRules);
		for (const auto& cleanStorySeg : afterTheRules)
		{
			std::cout << cleanStorySeg << "\n\n";
		}
		taskCompleted = Story::StorageRoomEncounter();
		
	}


}


bool Story::TakeOutGarbage(int day)
{
	std::cout << "Take Out the Garbage" << "\n-------------------------" << std::endl;
	bool taskFinished = false;
	std::cout << "As I started collecting the garbage bags from the concession stands, the nearby picnic tables, and the restrooms. Bringing each bag to the dumpster behind the main office building.\n\n ";
	bool direction = Menu::TestOfFate();
	std::string interractionResult;
	std::string saveResult;
	if (direction)
	{
		//Unlucky
		interractionResult = "As I picked up the last garbage bag hanging it over my shoulder. I felt it move... That caught me off guard. I didnt know what to do at first.\n\n Before i could react the bag shook on my shoulder and i dropped it. It made a thud as it hit the ground. transfixed on the bag I watched it wrestle slightly with the plastic.";

			/*"\n\n(Dev note: if this part was implemented... you would have to choose how you want to react to this part. worst case scenario something gets out of the bag... )"*/;

		std::cout << interractionResult << std::endl;
		std::cout << "\n\nTaking a moment to think what to do next. I noticed the ";
		taskFinished = true;
		saveResult = "Something Weird Happend";
		Story::resultOfChoiceMade = saveResult;
	}
	else
	{
		interractionResult = "As i picked up the last garbage bag hanging it over my shoulder. I wiped a bead of sweat dripping down my face. I didnt even realize I had broken a sweat, I tossed the bag in the open dumpster and swung the lid shut.\n";
		std::cout << interractionResult << std::endl;
		taskFinished = true;
		saveResult = "Nothing Unusual Happend";
		Story::resultOfChoiceMade = saveResult;
			
	}
	if (day == 1) { Task::taskComplete[1] = true; }
	if (day == 2) { Task::taskComplete[3] = true; }
	std::cout << "\n-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~\n" << "\n\n(Press Enter To Continue)";

	Menu::ScreenBuffer();
	
	return taskFinished;
}

bool Story::FixSpeakerBox(int day)
{
	std::cout << "Fix Speaker Boxes" << "\n-------------------------" << std::endl;
	bool taskFinished = false;
	int randomCar = rand() % 5 + 1;
	std::string carType;
	std::string saveResult;
	if (randomCar < 2)
	{
		carType = "Purple car, Hard to see though its definetly an SUV. ";
	}
	else
	{
		carType = "White sedan, looked like a full family that came to see the movie together. ";
	}

	std::cout << "make my way to the office and checked with Jerremy what aisle speaker boxes needed maintanance or repair. After he explained which ones, I went to the storage shed and grabbed a temporary speaker and a wireless receiver.\t\n\n Aisle 4, and Aisle 13 are the ones that normally have trouble Jerremy said, They sound distorted or stop working completely. They have had multiple electricians look into it multiple times and each each one couldint explian what was happening.\t\n\n Aisle 4 was easy enough the car next to it was this " << carType << "The speaker next to it was the one that needed the temporary speaker and would be fixed next week according to Jerremy.\t\n\n Heading towards aisle 13 and going behind the cars as the movie played the vehicle parked by the speaker was a black mustang I think its called. Anyway This speaker gave off a distorted sound.\n" << std::endl;

	bool direction = Menu::TestOfFate();
	if (direction)
	{
		//Unlucky
		std::cout << "The sound coming from the speaker suddenly went high pitch and the sound was piercing to my ears. Before I could unplug it the speaker popped giving off a small bit of smoke. Which was pretty alarming. The black car next to me rolled its window down...\n\n(Dev note: The person in the car is unsettling and asks Patrick personal questions only asking him about his friends his family where they are... if this person got out of the car. we'd all be in trouble)" << std::endl;
		saveResult = "Something Weird Happend";
		Story::resultOfChoiceMade = saveResult;
		taskFinished = true;
	}
	else
	{
		//Lucky
		std::cout << "The sound coming from the speaker luckily didnt sound like anything and just a weird noise. I unplugged the speaker from the rest of the pole box. Connected the recevier I brought with and placed the portable speaker on the pole. who ever was in the black car ddint say or do anything so I left it there and returned to the office area." << std::endl;
		saveResult = "Nothing Unusual Happend";
		Story::resultOfChoiceMade = saveResult;
		taskFinished = true;
	}
	if (day == 1) { Task::taskComplete[2] = true; }
	if (day == 2) { Task::taskComplete[2] = true; }
	Menu::ScreenBuffer();
	Menu::ScreenBuffer();
	return taskFinished;

}

bool Story::CheckWithCustomer(int day)
{
	std::cout << "Check With Customers" << "\n-------------------------" << std::endl;
	bool taskFinished = false;
	std::string randomAisle;
	std::string randomIssue;
	int randomCustomer = rand() % 5 + 1;
	std::string saveResult;
	if (randomCustomer < 3)
	{
		randomIssue = "car infront of the customer is blocking there view";
		randomAisle = "5";
	}
	else
	{
		randomIssue = "car behind the customer is disturbing the peace and creating a loud disturbance";
		randomAisle = "9";
	}
	std::cout << " checking in with Roger, who had informed me over the radio a customer in aisle " << randomAisle << ". Is reporting a " << randomIssue << " Unsure what I was about to walk into.\n I made my way to that aisle. Weaving between the cars being cautious and courteous of other moviegoers. The customer put there hand out of there driver side window. I'm guessing they saw I was coming and they waved me over.\n" << std::endl;

	bool direction = Menu::TestOfFate();
	if (direction)
	{
		//Unlucky
		std::cout << "Approaching the customer I had an Imediate feeling of dread wash over me. Something was horribly wrong. I noticed it almost to late. The customers hand was wrong. It had more fingers than any human could possibly have on one hand. I counted 12 before the hand disappeared behind the window as the window rolled up. \n\n(Dev note: At this part Patrick will radio this in and become panicked. Because everyone on the radio can be heard responding at once...)" << std::endl;
		saveResult = "Something Weird Happend";
		Story::resultOfChoiceMade = saveResult;
		taskFinished = true;
	}
	else
	{
		//Lucky
		std::cout << "Approaching the customer I noticed the problem straight away. A truck was parked too close and directly infront of a smaller sedan. So the small car could not see past the truck. Disgruntled they had music playing at a volume loud enough to disturb the guests in the immediate area. Which led to the Truck needing to be relocated. No problem. After directing the guest in the truck to another parking slot. I headed back to the main office." << std::endl;
		saveResult = "Nothing Unusual Happend";
		Story::resultOfChoiceMade = saveResult;
		taskFinished = true;
	}
	if (day == 1) { Task::taskComplete[3] = true; }
	if (day == 2) { Task::taskComplete[1] = true; }
	Menu::ScreenBuffer();
	Menu::ScreenBuffer();
	return taskFinished;
}

bool Story::StorageRoomEncounter()
{
	bool Encounter = true;
	bool interruptionFinished = false;
	std::cout << "What Should I Do: \n" << "-------------------" << std::endl;
	while (Encounter)
	{

	std::vector<std::string> dayOneInter = { "1)  Without looking anywhere or moving. Wait and see if something else happens. ", "2)  Call out is someone here. ", "3)  Run for the door while keeping eyes my eyes down. " };

	dayOneInter = Menu::CleanText(dayOneInter);

		for (const auto& cleanStorySeg : dayOneInter)
		{
			std::cout << cleanStorySeg << "\n\n";
		}

	int decision = Menu::GetMenuChoice(1, 3);
	switch (decision)
	{
		case 1:
			std::cout << "You chose the best choice of action. (Dev note: Yes its pretty obvious but.... spoiler it will turn out to be Roger. but you didnt know that...";
			interruptionFinished = true;
			Encounter = false;
			//story good response
			break;
		case 2:
			std::cout << "Your choice may put you in danger. (Dev note: although this isnt a bad choice necessarily and does not break the rule. It starts a series of events in the storage room...";
			interruptionFinished = true;
			Encounter = false;
			//bad response
			break;
		case 3:
			std::cout << "Your choice of action could not be completed. Something closed the door... (Dev note: At this point the thing in there with Patrick knows its been acknowledged if your running for the door after hearing it... ";
			interruptionFinished = true;
			Encounter = false;
			//worst response
			break;
	}
	
	
	}


	//std::cout << "\n-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~-~\n" << "\n\n(Press Enter To Continue)";
	Menu::Pause();
	Menu::ScreenBuffer();
	return interruptionFinished;
}

bool Story::FinishFirstDay()
{
	bool dayOnefinished = false;
	std::cout << "Finishing The First Day" << "\n-------------------------" << std::endl;
	std::vector<std::string> finishFirstDay = { "\tJeremy appeared behind me and tapped on my shoulder as I was watching the movie. Hey Patrick good job today! Roger is in the office and wants to see you. were going to start Egress shortly and start sending these people home.", " He reached out and handed me a snickers. I thanked Jeremy and asked him if tonight went as well as it should have. Unsure of what I meant Jeremy looked at me with a slight confusion. The list, the rules list. What and why do we have to use and follow these? I dont even know if I broke any or.", " Jeremy stopped me and said - Patrick the rules are here for a reason.I dont doubt they sound confusing and as long as you responded to each correctly everything will be ok. (What does that mean Jeremy ? ) I asked him.What happens if a rule is broken ?", "He repsonded.we have small problems that come up and are dealt with.nothing we here at Kasper's Line Drive-in Cinema cant handle. Rest assured.", "That response left me feeling weird and not entierly convinced.He gave me a pat on the shoulder before walking off towards the projection booth.Well I guess thats that.I went over to the office to meet with Roger." };

	finishFirstDay = Menu::CleanText(finishFirstDay);
	for (const auto& cleanStorySeg : finishFirstDay)
	{
		std::cout << cleanStorySeg << "\n\n\t";
	}


	Menu::Pause();
		
		
	std::vector<std::string> firstDayFinishedTalkWithRoger = { "\tWalking through the office side door Roger was in the small office around the corner from the front counter where cinema customer service was located.Hey Patrick it looks like you had a good day out there.Your all in one piece. (Yea The snickers helped put me back together ha.) I responded Yeah it was not what I expected and the time went by kind of slow.Roger said That feeling is kind of natural here.", " The cinema kind of gives you a feeling you've stepped into another world sometimes.He started staring into the corner of the room before his attention snapped back to me.Either way good job today we'll see you same time tomrrow have a good rest you'll need it. (Yeah sleep should come easy enough now if im not tired enough from what today has been)", " I thanked Roger and left after receiving a firmhandshake and a starting bonus.That was a welcomed suprise and put me a tad bit more at ease.I got in my car took off my radio and tools and such put it in the back seat for now.Ill get a bag or something for it later. I Turned the car on and went home...  " };

	firstDayFinishedTalkWithRoger = Menu::CleanText(firstDayFinishedTalkWithRoger);
	for (const auto& cleanStorySeg : firstDayFinishedTalkWithRoger)
	{
		std::cout << cleanStorySeg << "\n\n\t";
	}

	Menu::Pause();
	//Construct a successful day then add a specific list for things
	std::cout << "if you see this Congrats! you have finished the first day of the game.\n\n From this point on the rest of the game is in development and currently incomplete.\t I will tell you this: Patrick has decided to return to the cinema tomorrow night... \n\nAfter how the night went he realized he couldint leave till he had another job. \nWhile he started looking for another job during the day he will return... " << std::endl;
	dayOnefinished = true;

	return dayOnefinished;
}