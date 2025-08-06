#pragma once
#include <string>

namespace  CMDType
{
	std::string FIND	= "find";
	std::string MKDIR	= "mkdir";
	std::string LS		= "ls";
	std::string RM		= "rm";
	std::string CD      = "cd";
}

class Command
{
public:
	virtual void execute() {};
	virtual ~Command() = default;
};

