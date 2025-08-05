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
		auto newFolder = std::make_shared<DirectoryNode>(dirName, dir);
		if (dir->addChildren(newFolder))
		{
			fs->setCurrentDirectory(newFolder);
			fs->setCurrPath(dirName);
		}
			
		
		else
			std::cout << "Failed to create directory (maybe already exists?)\n";
	}
	
	

};

