#include "DirectoryNode.h"

#include <iostream>
#include <algorithm>

bool DirectoryNode::addChildren(std::shared_ptr<Node> node)
{

    if (!node) return false;

    const std::string& childName = node->getName();

    if (childrens.find(childName) != childrens.end())
        return false;

    childrens[childName] = node;
    node->setParent(shared_from_this());
    return true;
}

bool DirectoryNode::removeChildren(std::shared_ptr<Node> node)
{
    if (!node) return false;
    return childrens.erase(node->getName()) > 0;
}

void DirectoryNode::showChildrens() const {
    for (const auto& [name, node] : childrens) {
        std::cout << name << " (" << (node->getNodeType() == NodeType::DIRECTORY ? "dir" : "file") << ")\n";
    }
}

void DirectoryNode::findChildrenHelper(
    const std::shared_ptr<DirectoryNode>& currentNode,
    const std::string& currentPath,
    const std::string& targetName,
    std::map<std::shared_ptr<Node>, std::string>& resultPaths) const
{
    
    for (auto child : currentNode->getChildrens())
    {
        auto name = child.first;
        auto node = child.second;
        std::string newPath = currentPath.empty() ? name : currentPath + "/" + name;

        if (name == targetName)
        {
            resultPaths[node] = newPath;
        }

        auto nextDir = std::dynamic_pointer_cast<DirectoryNode>(node);
        if (nextDir)
        {
            findChildrenHelper(nextDir, newPath, targetName, resultPaths);
        }
    }
}

std::map<std::shared_ptr<Node>,std::string> DirectoryNode::findChildren(
    std::shared_ptr<DirectoryNode> currentNode,
    const std::string& currPath,
    const std::string& targetName) const
{
    std::map<std::shared_ptr<Node>,std::string> matchingPaths;
    //auto currentDir = std::dynamic_pointer_cast<DirectoryNode>(shared_from_this());
    if(currentNode)
        findChildrenHelper(currentNode, currPath, targetName, matchingPaths);
    return matchingPaths;
}


