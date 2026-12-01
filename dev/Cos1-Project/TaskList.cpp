#include "TaskList.h"



std::vector<std::string> Task::taskListDefaultName = { "default", "Take Out Garbage", "Retrieve Movie Reel", "Check With Customer"};

std::vector<std::string> Task::taskListDefaultDescription = { "default", "Change out garabges located around parking area. When collected dispose of them in the \t\t\t\t dumpster loacted behind the main office building.\n", "Get to the storage shed and locate the movie stephanie asked for.\n", "Go to the customers car and see what they need"};

void Task::DisplayTaskList(unsigned int day)
{
		std::cout << "Tasks To Do Before End of Night:\n\n";

	for (int i = 1; i < taskListDefaultName.size(); i++)
	{
		std::cout << i << ") " << taskListDefaultName[i] << " [O] " << "\t ~" << taskListDefaultDescription[i] << std::endl;

	}
}







//std::string Task::GetDescription() const
//{
//    return taskDescription;
//}
//
//bool Task::IsCompleted() const
//{
//    return taskComplete;
//}
//
//void Task::SetDescription(const std::string& desc)
//{
//    taskDescription = desc;
//}
//
//void Task::SetCompleted(bool result)
//{
//    taskComplete = result;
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



