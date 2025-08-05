#include "Application.h"
#include <format>
#include <vector>
#include "Command.h"
#include "CommandFactory.h"
#include "CommandExecuter.h"

void Application::run()
{

	
	std::cout << "Welcome to nothing!!\n";
	auto root = NodeFactory::createNode("root", NodeType::DIRECTORY);
	currPath = root->getName();
	currDirNode = std::dynamic_pointer_cast<DirectoryNode>(root);
	while (true)
	{
		DisplayCurrDir(currPath);
		std::string input;
		std::cin >> input;
		
		std::vector<std::string> tokens = splitString(input, ' ');
		if (tokens.size() == 1) tokens.push_back(""); //to handle ls cmd

		auto dirRoot = std::dynamic_pointer_cast<DirectoryNode>(root);
		std::shared_ptr<FileSystem> fs;
		if(dirRoot)
			fs = std::make_shared<FileSystem>(dirRoot, currPath);

		auto cmd = CommandFactory::getCommandInstance(tokens[0], tokens[1], fs);
		
		CommandExecuter ce(cmd);
		ce.execute();

		
		

		
	}
	
}

void Application::DisplayCurrDir(std::string currPath)
{
	std::cout << std::format("{}>", currPath);
	return;
}

std::vector<std::string> Application::splitString(std::string & input, char c)
{
	std::vector<std::string> result;
	std::string word;
	for (const auto ch : input)
	{
		if (ch == c)
		{
			if (!word.empty()) {
				result.push_back(word);
				word.clear();
			}
		}
		else {
			word += ch;
		}
	}
	
	if (!word.empty()) {
		result.push_back(word);
	}

	return result;
}

