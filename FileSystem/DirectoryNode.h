#pragma once
#include "Node.h"
#include <memory>
#include <map>
#include <vector>

class DirectoryNode :
    public Node
{
    std::map<std::string, std::shared_ptr<Node>> childrens;
    
public:

    DirectoryNode(std::string _name, std::shared_ptr<Node> _parent = nullptr) : Node(_name,NodeType::DIRECTORY, _parent) {}

    bool addChildren(std::shared_ptr<Node> node);
    bool removeChildren(std::shared_ptr<Node> node);    
    void showChildrens() const;
    void findChildrenHelper(const std::shared_ptr<DirectoryNode>& currentNode, const std::string& currentPath, const std::string& targetName, std::map<std::shared_ptr<Node>,std::string>& resultPaths) const;
    std::map<std::shared_ptr<Node>,std::string> findChildren(std::shared_ptr<DirectoryNode> currentNode, const std::string& currPath, const std::string& targetName) const;
    const std::map<std::string, std::shared_ptr<Node>> getChildrens() const { return childrens; }
    bool hasChildren() { return !childrens.empty(); }
};

