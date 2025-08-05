#pragma once
#include <memory>
#include "Node.h"

class NodeCreator
{
public:
	virtual bool addNode(std::shared_ptr<Node> parent, std::shared_ptr<Node> node);

};