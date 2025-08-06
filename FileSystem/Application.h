#pragma once
#include "NodeFactory.h"


class Application
{
	std::string currPath;
	std::shared_ptr<DirectoryNode> currDirNode;
public:
	void run();
	void DisplayCurrDir(std::string currPath);
};