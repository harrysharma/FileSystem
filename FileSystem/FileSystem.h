#pragma once
#include <memory>
#include "DirectoryNode.h"

class FileSystem {
    const std::shared_ptr<DirectoryNode> root;
    std::shared_ptr<DirectoryNode> currentDir;
    std::string currPath;

public:
    FileSystem(std::shared_ptr<DirectoryNode> root, std::string _currPath)
        : root(root), currentDir(root), currPath(_currPath) {
    }

    
    std::shared_ptr<DirectoryNode> getRootDirectory() const;

    std::shared_ptr<DirectoryNode> getCurrentDirectory() const;

    void setCurrentDirectory(std::shared_ptr<DirectoryNode> dir);

    std::string getCurrPath() const;

    void setCurrPath(const std::string& nodeName);

    std::vector<std::string> getPathTokens(std::string& input, char c);

    bool goOneDirBack(const std::string& _nodeName);

    bool goOneDirForward(const std::string& _nodeName);

};