> Use this worksheet to plan the next phase of your project **before you begin coding**
> Be clear, specific, and intentional—this will guide your development this week.

---
## 📌 Project Overview

**Project Name:**
→   Kasper's Line Drive-in Cinema
  
**What does your program currently do? (1–3 sentences)**   
→Displays Prompt of Intro to game Asks the user to pick a choice from a menu of 4 options. Starts Game gives story elements split into a prologue, an intro, and start of the night. Than prompts the user a list of tasks to finish for the current game day. Allows the user to pick 1 of 3 tasks and provides story and a random section decided on by a random number generator compared against hard values.

---
## 🔍 Current Progress Check  
  
**What is working right now?**   
→   Starting game, First menu with options that are done. Task list loading and 2 tasks.
  
**What is NOT working or incomplete?**   
→   File i/o saving and loading progress to return too. the outline and story for the remaining 4 days. 
  
**What feels confusing or messy in your code?**   
→Just story elements flow and the dialogue choices when i get to them and how they will affect the game.

---
## 🚀 Feature Planning  
  
List the features you plan to add or improve this week.  
  
### Feature 1  
**Name:** Test of fate method
→   
  
**What does this feature do?**   
→    that deteremines random chance of story changing to give the player a weird scenario to get through
  
**Why is this feature important?**   
→   Gives the user the horror experience of the game giving them options to decide what the character in the story should do and gives the user feedback on there choice and show over time how it will affect them
  
---
### Feature 2  
**Name:**   Task list completion flag
→   
  
**What does this feature do?**   
→   Provides the user and the game understanding through a visual of progression through a check box 
  
**Why is this feature important?**   
→   Progresses the story when all tasks are done each night.
  
---
  
### Feature 3 (optional)  
**Name:**   
→   
  
**What does this feature do?**   
→   
  
**Why is this feature important?**   
→   
  
---
## 🧩 System Design Updates  
  
**Will you need to create any new classes? If so, which ones?**   
→   I do not think so just re use the existing classes to work out the remaining days in the game week.
  
**Will you modify any existing classes? How?**   
→   Yes modify the tasklist member fields to hold a vector of boolean values to determine task completeion
  
**What data structures will you use (vectors, 2D vectors, etc.)?**   
→   vectors so far
  
---
## 🔄 Program Flow  
  
**Describe how a user interacts with your program:**  
  
1. Program starts →   Welcome Message appears and a prompt to continue. Then start menu
2. User chooses →   Start game, look at choices, load file, exit
3. Program responds → start game loads the story starting at the first night. look at choices does not work yet, Load file does not work yet, Exit will work if it wants too 
4. Loop/next step →   Start game gives the user a story to read then a prompt for a task menu loop to get through one at a time.
  
---
## 🎯 Usability Improvements  
  
How will you make your program easier to use this week?  
  
- Clearer prompts:   
→   small edits to story and visual to make easier to read
  
- Better error handling:   
→   implement try/catch to prevent the program crashing when it wants to
  
- Improved menu/navigation:   
→   Clear explanation of what each choice does
  
---
## ⚠️ Potential Challenges  
  
**What do you think will be the hardest part this week?**   
→  Continuing to structure what a day will do in game
  
**What is your plan if you get stuck?**   
→   look into media, research other games, ask questions to peers and teachers.
  
---
  
## 📈 Level Up Goal  
  
**What skill are you focusing on improving this week?**   
→   Establish the task menu loop and the task completed flag to display correctly
  
**What will you do to improve it?**   
(e.g., tutorial, practice, debugging, office hours)   
→   Practice practice practice. then ask questions 
  
---
## 🗓️ Task Breakdown (GitHub Issues Planning)  
  
List the tasks you plan to create as GitHub Issues:  
  
- [ ]   Create default task list
- [ ]   Create task Boolean vector flag
- [ ]   Fix Exit game option not working
- [ ]   Create chapter interruption for each day
  
---
  
## 🔥 Final Check  
  
Before you start coding, ask yourself:  
  
- [x] Do I know what I’m building this week?   
- [x] Do I know where to start?   
- [x] Did I break my work into small tasks?   
  
If yes → start coding 🚀   
If no → refine your plan first   
  
---
## 😈 Final Thought  
  
> Structuring a day is going to be an important detail to carefully outline so it can be reused for the remaining days. Once I have the days structured i just need to fill in the story elements which will be easier since the day is structured and i can add bits and pieces in each day.