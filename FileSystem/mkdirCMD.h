#pragma once
#include "Command.h"
#include "FileSystem.h"
#include <iostream>

class mkdirCMD : public Command
{
	std::shared_ptr<FileSystem> fs;
	std::string dirName;
public:
	mkdirCMD(std::shared_ptr<FileSystem> _fs, std::string _name) : fs(_fs), dirName(_name) {	}

	void execute() override
	{
		auto dir = fs->getCurrentDirectory();
		auto newFolder = NodeFactory::createNode(dirName, NodeType::DIRECTORY, dir);
		if (!dir->addChildren(newFolder))
		{
			std::cerr << "Failed to create directory (maybe already exists?)\n";
		}
			
	}
	
	

};

