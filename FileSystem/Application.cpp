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
	auto dirRoot = std::dynamic_pointer_cast<DirectoryNode>(root);
	std::shared_ptr<FileSystem> fs;
	if (dirRoot)
		fs = std::make_shared<FileSystem>(dirRoot, currPath);

	while (true)
	{
		DisplayCurrDir(fs->getCurrPath());
		std::string input;
		std::getline(std::cin, input);
		
		std::vector<std::string> tokens = fs->getPathTokens(input, ' ');
		if (tokens.size() == 1) tokens.push_back(""); //to handle ls cmd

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



