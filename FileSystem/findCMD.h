#pragma once


#include "Command.h"
#include "FileSystem.h"
#include <iostream>
#include <format>

class findCMD : public Command {
    std::shared_ptr<FileSystem> fs;
    std::string dirName;
public:
    findCMD(std::shared_ptr<FileSystem> _fs, std::string _name)
        : fs(std::move(_fs)), dirName(_name) {
    }

    void execute() override {
        
        auto dir = fs->getCurrentDirectory();
        auto currPath = fs->getCurrPath();
        auto currentDir = fs->getCurrentDirectory();
        auto childrens = dir->findChildren(currentDir, currPath, dirName);

        for (auto child : childrens)
        {
            std::cout << std::format("{} IS FOUND AT : {}\n", dirName, child.second);
        }
    }
};