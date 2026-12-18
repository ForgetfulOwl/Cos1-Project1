Week 3 changes, Features added, and Updates
No new additions this week as the main focus was finishing the structuring of a game day.

-A day is now formatted and structured to have:
-Intro
-3 tasks to complete
-1 story interruption
-an end of night dialogue
-character thoughts before leaving
With this decided and at this point made an implemented this leaves me room to fill in the gaps.

Which includes...
-Finishing the story and adding it in piece by piece.
-Formatting the story segments to run in a determined paragraph wrapped process to improve readability and visual space in console window.

Although...
With the day structure being made it came with some challenges. 
Needed to improve the current flow of the game to take in a correct day value that will be used to determine what each day will have in store. making it easier to utilize vectors for now as a storage device to give story segments and dialogue. 

Input Validation improvement:
Fixed a bug where input with a number then any letters following "4bananan" would be accepted and run the code that followed. 
now the only acceptable input is just a number and this validation is reusable in the entire project.

Changes made:
Based on the improvements and changes noted. It was necessary to find good formatting and structuring of the text story prompts as i mentioned previously. This is an ongoing battle into week 4 and will be addressed then. As for now a prototype wrapping function and storing story segments in vectors has been the option chosen for now.

Biggest challenge to come:
Utilizing file i/o and mastering the use of it to create a state object that records and can load file data for the use of recording a users place in the story as well as give a visual history of the progress.
