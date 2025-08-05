#include "DirectoryNode.h"

#include <iostream>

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