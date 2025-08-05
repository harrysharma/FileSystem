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
        auto paths = dir->findChildren(dir, dirName);

        for (auto path : paths)
        {
            std::cout << std::format("{} IS FOUND AT : {}", dirName, path);
        }
    }
};