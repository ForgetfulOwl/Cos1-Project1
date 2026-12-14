#include "TaskList.h"
#include "MenuOptions.h"


std::vector<std::string> Task::taskListDefaultName = { "default", "Take Out Garbage", "Fix Speaker Boxes", "Check With the Customer"};

std::vector<std::string> Task::taskListDefaultDescription = { "default", "Change out garabges located around parking area. When collected dispose of them in the dumpster loacted behind \t\tthe main office building.\n", "Perform maintenace on the spearker boxes in the aisle ways.\n", "Go to the customers car and see what they need"};

std::vector<bool> Task::taskComplete = { false, false, false, false };

void Task::DisplayTaskList(unsigned int day)
{
		std::cout << "Tasks To Do Before End of Night:\n\n";
			int j = 1;
		switch (day)
		{
		case 1:
			//Sets the task list for a set day. ex(day 1 has 3 tasks)
			for (int i = 1; i < 4; i++)
			{
				std::string status = "";
				status = taskComplete[i] ? " [X]" : " [O]";
				std::cout << j << ") " << taskListDefaultName[i] << status << "\t\n\t ~" << taskListDefaultDescription[i] << '\n' << std::endl;
				j++;
				
			}
			break;

			//day 2 tasks
		case 2:
			for (int i = 3; i > 0; i--)
			{
				std::string status = "";
				status = taskComplete[i] ? " [X]" : " [O]";
				std::cout << j << ") " << taskListDefaultName[i] << status << "\t\n\t ~" << taskListDefaultDescription[i] << '\n' << std::endl;
				j++;
			}
			break;

			//day 3 tasks
		case 3:
			for (int i = 1; i < 4; i++)
			{
				std::string status = "";
				status = taskComplete[i] ? " [X]" : " [O]";
				std::cout << j << ") " << taskListDefaultName[i] << status << "\t\n\t ~" << taskListDefaultDescription[i] << '\n' << std::endl;
				j++;
				
			}
			break;

			//day 4 tasks
		case 4:
			for (int i = 1; i < 4; i++)
			{
				std::string status = "";
				status = taskComplete[i] ? " [X]" : " [O]";
				std::cout << j << ") " << taskListDefaultName[i] << status << "\t\n\t ~" << taskListDefaultDescription[i] << '\n' << std::endl;
				j++;
				
			}
			break;

			//day 5 tasks
		case 5:
			for (int i = 1; i < 4; i++)
			{
				std::string status = "";
				status = taskComplete[i] ? " [X]" : " [O]";
				std::cout << j << ") " << taskListDefaultName[i] << status << "\t\n\t ~" << taskListDefaultDescription[i] << '\n' << std::endl;
				j++;
				
			}
			break;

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



