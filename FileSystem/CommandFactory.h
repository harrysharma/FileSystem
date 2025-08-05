#pragma once

#include <string>
#include "findCMD.h"
#include "lsCMD.h"
#include "mkdirCMD.h"
#include "rmCMD.h"
#include "Command.h"

class CommandFactory
{

public:
	static std::shared_ptr<Command> getCommandInstance(const std::string& cmdType,const std::string& nodeName, std::shared_ptr<FileSystem> fs)
	{
		

		if (cmdType == CMDType::FIND)
		{
			return std::make_shared<findCMD>(fs, nodeName);
		}
		else if (cmdType == CMDType::MKDIR)
		{
			return std::make_shared<mkdirCMD>(fs, nodeName);
		}
		else if (cmdType == CMDType::LS)
		{
			return std::make_shared<lsCMD>(fs);
		}
		else if (cmdType == CMDType::RM)
		{
			return make_shared<rmCMD>(fs, nodeName);
		}
		else {
			return nullptr;
		}
	}
};