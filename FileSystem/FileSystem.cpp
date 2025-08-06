#include "FileSystem.h"


std::shared_ptr<DirectoryNode> FileSystem::getRootDirectory() const {
    return root;
}

std::shared_ptr<DirectoryNode> FileSystem::getCurrentDirectory() const {
    return currentDir;
}

void FileSystem::setCurrentDirectory(std::shared_ptr<DirectoryNode> dir) {
    currentDir = std::move(dir);

}

std::string FileSystem::getCurrPath() const
{
    return currPath;
}

void FileSystem::setCurrPath(const std::string& nodeName)
{
    currPath += '/' + nodeName;
    return;
}

std::vector<std::string> FileSystem::getPathTokens(std::string& input, char c)
{
    std::vector<std::string> result;
    std::string word;
    for (const auto ch : input)
    {
        if (ch == c)
        {
            if (!word.empty()) {
                result.push_back(word);
                word.clear();
            }
        }
        else {
            word += ch;
        }
    }

    if (!word.empty()) {
        result.push_back(word);
    }

    return result;
}


bool FileSystem::goOneDirBack(const std::string& _nodeName)
{
    if (_nodeName == "..")
    {
        auto tokens = getPathTokens(currPath, '/');
        std::string newPath;
        for (size_t i = 0; i < tokens.size() - 1; i++)
        {
            newPath += '/' + tokens[i];
        }

        if (!newPath.empty())
        {
            currPath = newPath;
            auto parent = currentDir->getParent();
            if (auto shrParent = parent.lock())
            {
                auto parent = std::dynamic_pointer_cast<DirectoryNode>(shrParent);
                currentDir = parent;
            }
        }
        else
        {
            return false;
        }

    }

    return true;

}

bool FileSystem::goOneDirForward(const std::string& _nodeName)
{
    auto childrens = currentDir->findChildren(currentDir, currPath, _nodeName);
    for (auto child : childrens)
    {
        if (child.first->getName() == _nodeName)
        {
            auto currentDir = std::dynamic_pointer_cast<DirectoryNode>(child.first);
            if (currentDir)
            {
                setCurrentDirectory(currentDir);
                setCurrPath(child.first->getName());
                return true;
            }

        }
    }

    return false;
}