#pragma once
#include "Node.h"
#include <memory>
#include <map>

class DirectoryNode :
    public Node
{
    std::map<std::string, std::shared_ptr<Node>> childrens;
    
public:

    DirectoryNode(std::string _name, std::shared_ptr<Node> _parent = nullptr) : Node(_name,NodeType::DIRECTORY, _parent) {}

    bool addChildren(std::shared_ptr<Node> node);
    bool removeChildren(std::shared_ptr<Node> node);    
    void showChildrens() const;
    const std::map<std::string, std::shared_ptr<Node>> getChildrens() const { return childrens; }
};

