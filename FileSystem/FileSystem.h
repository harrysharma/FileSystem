#pragma once
#include <memory>
#include "DirectoryNode.h"

class FileSystem {
    std::shared_ptr<DirectoryNode> currentDir;
    std::string currPath;

public:
    FileSystem(std::shared_ptr<DirectoryNode> root, std::string _currPath)
        : currentDir(std::move(root)), currPath(_currPath) {
    }

    std::shared_ptr<DirectoryNode> getCurrentDirectory() const {
        return currentDir;
    }

    void setCurrentDirectory(std::shared_ptr<DirectoryNode> dir) {
        currentDir = std::move(dir);
    }

    std::string getCurrPath() const
    {
        return currPath;
    }

    void setCurrPath(const std::string& nodeName)
    {
        currPath += '/' + nodeName;
        return;
    }
};