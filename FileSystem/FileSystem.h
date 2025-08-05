#pragma once
#include <memory>
#include "DirectoryNode.h"

class FileSystem {
    std::shared_ptr<DirectoryNode> currentDir;

public:
    FileSystem(std::shared_ptr<DirectoryNode> root)
        : currentDir(std::move(root)) {
    }

    std::shared_ptr<DirectoryNode> getCurrentDirectory() const {
        return currentDir;
    }

    void setCurrentDirectory(std::shared_ptr<DirectoryNode> dir) {
        currentDir = std::move(dir);
    }
};