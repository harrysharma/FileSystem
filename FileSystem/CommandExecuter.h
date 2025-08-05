#pragma once

#include "Command.h"
#include "Node.h"
#include "findCMD.h"
#include "lsCMD.h"
#include "mkdirCMD.h"
#include "rmCMD.h"
#include "FileSystem.h"

class CommandExecuter
{
	std::weak_ptr<Command> cmd;
public:

	CommandExecuter(std::weak_ptr<Command> _cmd) : cmd(_cmd) {}


	void execute()
	{
        if (auto sharedCmd = cmd.lock()) 
        {
            sharedCmd->execute(); 
        }
        else
        {
            std::cerr << "Command no longer exists\n";
        }
	}

};