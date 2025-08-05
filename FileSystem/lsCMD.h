#pragma once
#include "Command.h"
#include "FileSystem.h"
#include <iostream>

class lsCMD : public Command {
    std::shared_ptr<FileSystem> fs;

public:
    lsCMD(std::shared_ptr<FileSystem> _fs)
        : fs(std::move(_fs)) {
    }

    void execute() override {
        auto dir = fs->getCurrentDirectory();
        dir->showChildrens();  
    }
};