#pragma once

#include "Command.h"
#include "FileSystem.h"
#include <iostream>
#include <format>

class cdCMD : public Command
{

    std::shared_ptr<FileSystem> fs;
    std::string dirPath;
public:
    cdCMD(std::shared_ptr<FileSystem> _fs, std::string _name)
        : fs(std::move(_fs)), dirPath(_name) {
    }

    void execute() override {

        auto dir = fs->getCurrentDirectory();
        std::vector<std::string>  tokens = fs->getPathTokens(dirPath,'/');
        
        auto currPath = fs->getCurrPath();
        auto currDir = fs->getCurrentDirectory();

        for (auto tok : tokens)
        {
            if (tok == "..")
            {
                if (!fs->goOneDirBack(tok))
                {
                    std::cerr << "PATH NOT FOUND\n";
                    break;
                }
            }
            else {
                if (!fs->goOneDirForward(tok))
                {
                    std::cerr << "PATH NOT FOUND\n";
                    break;
                }
            }
        }
    }
};