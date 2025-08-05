#pragma once
#include "Node.h"
#include <iostream>

class FileNode :
    public Node
{
    std::string content;

public:

    FileNode(std::string _name, std::shared_ptr<Node> _ptr = nullptr, std::string _content = "") : Node(_name, NodeType::FILE, _ptr), content(std::move(_content)) {}
    void showContent() { std::cout << content << "\n"; }
    const std::string& getContent() const { return content; }
    void setContent(std::string _content) { content = std::move(_content); }
};

