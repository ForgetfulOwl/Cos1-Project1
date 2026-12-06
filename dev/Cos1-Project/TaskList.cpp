#include "TaskList.h"
#include "MenuOptions.h"


std::vector<std::string> Task::taskListDefaultName = { "default", "Take Out Garbage", "Retrieve Movie Reel", "Check With Customer"};

std::vector<std::string> Task::taskListDefaultDescription = { "default", "Change out garabges located around parking area. When collected dispose of them in the \t\t\t\t dumpster loacted behind the main office building.\n", "Get to the storage shed and locate the movie stephanie asked for.\n", "Go to the customers car and see what they need"};

std::vector<bool> Task::taskComplete = { false, false, false, false };

void Task::DisplayTaskList(unsigned int day)
{
		std::cout << "Tasks To Do Before End of Night:\n\n";

	for (int i = 1; i < taskListDefaultName.size(); i++)
	{
		std::cout << i << ") " << taskListDefaultName[i] << taskComplete[i] << "\t ~" << taskListDefaultDescription[i] << '\n' << std::endl;

	}
	Menu::ScreenBuffer();

}

//void Task::StartTaskFromList(unsigned int userchoice)
//{
//	std::cout << taskListDefaultName[userchoice];
//	switch (userchoice)
//	{
//	case 1:
//	}
//}







//std::string Task::GetDescription() const
//{
//    return taskDescription;
//}

//TODO
void Task::IsCompleted()
{
	//if the task is done set check box to done
	if (int x = 0)
	{
		std::string checkbox = "[X]";
	}
	else
	{
		std::cout << "Task is not yet completed";
	}
}

//
//void Task::SetDescription(const std::string& desc)
//{
//    taskDescription = desc;
//}


//
//
//
//
//void TaskList::AddTask()
//{
//
//}
//
//std::vector<Task> TaskList::GetTasks() const
//{
//    return std::vector<Task>();
//}



