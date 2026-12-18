
# Project & Portfolio 1

Hello my name is Branden. I am a student from Washington. The purpose of this repository is to practice development using version control. This work will help me begin to build a portfolio of skills and accomplishment that can be shared in the future.

### Week 1

-The working title of the game is  
Kasper's Line Drive-in Cinema  
-When The Sun Goes Down, Your Last Escape Under The Stars!-  
Started creating the story and got the intro section finished along with the skeleton of how the story will play out so I can fill in the details over time.
The interactions size may change. but the current standing is 3 choices with 1 neutral, 1 bad, 1 good.  

-The challenges this week have been prioritizing time and understanding the setup of GitHub, markdown files and the process of working and reporting as I go. this part took a lot more time than I anticipated and led to some confusion, which I'll sort out more and more over time.  

-I have created the working start menu and created the menu made for Chores/Tasks that need to be accomplished each "day" in the game. Next I need each task object to be flushed out for a minimum of 3 tasks that will be default and be filler for later on when i want to change the details. Using the classes I set up for day cycle, task list, and story segments, is an accomplishment and gives me a strong base for adding elements later on. Thanks again for the feedback and replies!

### Week 2
Overview:  
-Worked on the gameplay and how it is meant to flow.  
--Added a task menu that will loop until all tasks are set finished upon completion. Which will follow through for each day when I get more days added.  
-Added and edited my Task List class to include a vector of bools to store the state of each task in a day. Making sure the list can be changed and modified depending on the day (when i add more days)  
--Along with a ternary statement to show a symbol for tasks completed or not. to display depending on that data state. 

Challenges:  
-Creating the task list completed or not setting was tough at first as i had the value hardcoded and had to determine how that would be handled. I settled on a check while the string is getting written to include the check as a variable to be modified which solved that.  
-Once I created my day interruption method I had to determine how that would work. So once I decided it would activate after a set amount of tasks.  
-I plan to work on the Interruption event itself to be a bigger part of the day and include multiple dialogue choices and prompts that will eventually determine the path the user will take after getting through it. 

Accomplishments:  
-Getting the task menu figured out and the process of how the user experiences the tasks and it keeps active state of what is finished and progress is a huge win. This will be reused each day and is a core part of the game -Getting a rough draft of the story the first day is a huge help as well. This provides me a path to have the story follow which will help me be more decisive of the story ha.

Next Steps:  
-The first day will be done when I have the story interruption completed and a list of tasks that can be called each day for different determined sets. When I have this done I will write out the code for the entirety of the game week and leave it to be filled in with the story.

### Week 3
Hello everyone, This week has been a bit tough still finding time each day to work and what parts I need to work on.

Overview:

-Worked on the story segments and writing the story for the first day. along with narrowing down the story for the remaining days. +after reading the feedback I see a huge efficiency opportunity with the file reading and ill keep this in mind as i move forward.

-Applied the day structure to making multiple days to fill in over time. +With this improvement I modified the existing code flow to allow the method calls and function calls to go off a day value giving each day what it needs to run multiple days when it gets to that point.

Improvements:

-Followed up with the refactoring when optimizing code pathing. Working on the story segments and how they will read.

-Added some behind the scenes code flags to help track the progress when the program runs to follow along so to speak.

Challenges:

At this point I need to decide How the file i/o will work in my project and how to continue from there. +With feedback considered. Originally I decided to use bool flags and use those as a way to record progress in the story. When writing this and thinking on it more. I see the value in creating a dedicated state object that can save as it goes. Giving a good load and save format. Using text as the output This can be used to give my menu option "view choices" (which is accessed when a file is saved.) a straightforward output without to much complexity.

Next Steps:

Addressing that issue along with creating an additional reusable menu to give more dialogue choices. Are what I will be working on in this last week. Breaking these final tasks down will be the challenge on top of the other challenges. Time for more coffee...


### Week 4

Final Update, Lets get to it.  
  
Overview/Wrap-up/Challenges/Take-away:

THE biggest challenge going into this week was getting the file I/O up and running along with the secondary goal of finalizing the text prompts and how they appear.  
  
Accomplished the text prompts portion on Monday. I ended up deciding to take a day off work and hit the project for as long as possible. It paid off and it is formatted appropriately and in a state I can work with in the future. The File I/O was definitely tough. Kept solving one problem and running into another.  
  
For example got save working but only for a default case I made to prove it worked... Ha woops got to include the project parts I want saved now. So made a whole new class called Progression with 4 new methods (SaveToFile, LoadFromFile, DisplayFileList, UpdatePlayer) to accomplish that. Modifying some existing classes to take that new info.  
  
Than I needed to translate the story to serialize and deserialize into a save format I was comfortable with... Decided on going with Task names as a string, a bool used to determine if the task was accomplished, and a short string to establish if anything weird happened. So it looked like "Pay phone bill | 1 | phone was not real". Which was a format I could reuse and build on like David suggested. 

Once I got everything to a good stopping point the bugs came out and said hi. So dealt with those for awhile and yes working menus with working file i/o.  

Future:
So before even starting this project I planned on working on it past this month and doing as much as i can to it. So I did spend a good portion of the month structuring it for reuse to implement more than 1 day. Including A longer list of rules. movies effecting the day in some way. More tasks that add on each day as the game progresses. In the end this project has been very fun and challenging with logic flow and function suage. Thank you for the feedback again everyone. Cheers!
