#pragma once
#include <memory>
#include "Node.h"
#include "FileNode.h"
#include "DirectoryNode.h"

class NodeFactory
{
public:

	static std::shared_ptr<Node> createNode(std::string _name,
											NodeType _type,
											std::shared_ptr<Node> _parent = nullptr,
											const std::string& content = ""	)
	{
		switch (_type)
		{
		case NodeType::FILE:
			return std::make_shared<FileNode>(_name, _parent, content);
		case NodeType::DIRECTORY:
			return std::make_shared<DirectoryNode>(_name, _parent);
		default:
			return nullptr;
		}
	}

};