#pragma once

#include "Command.h"
#include "FileSystem.h"
#include <iostream>

class rmCMD : public Command
{
	std::shared_ptr<FileSystem> fs;
	std::string dirName;
public:
	rmCMD(std::shared_ptr<FileSystem> _fs, std::string _name) : fs(_fs), dirName(_name) {}

	void execute() override
	{
		auto dir = fs->getCurrentDirectory();
		
		auto children = dir->getChildrens();  
		auto it = children.find(dirName);
		if (it != children.end()) {
			dir->removeChildren(it->second);
			std::cout << "Removed: " << dirName << "\n";
		}
		else {
			std::cerr << "No such file or directory: " << dirName << "\n";
		}
	}



};

