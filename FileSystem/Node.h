#pragma once
#include <string>
#include <memory>

enum class NodeType
{
	FILE,
	DIRECTORY
};

class Node :public std::enable_shared_from_this<Node>
{
private:
	std::string name;
	NodeType nodeType;
	std::weak_ptr<Node> parent;
public:
	
	Node(std::string _name, NodeType _type, std::shared_ptr<Node> _parent = nullptr) : name(std::move(_name)), nodeType(_type), parent(_parent) {}
	void setName(std::string _name) { name = std::move(_name); }
	std::string getName() const { return name; }
	void setFileType(NodeType _type) { nodeType = _type; }
	NodeType getNodeType() const { return nodeType; }
	void setParent(std::weak_ptr<Node> _parent) { parent = _parent; }
	std::weak_ptr<Node> getParent() { return parent; }
	void rename(std::string _name) { name = std::move(_name); }
	virtual ~Node() = default;

};