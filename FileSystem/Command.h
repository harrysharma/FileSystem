#pragma once


class Command
{
public:
	virtual void execute() = 0;
	virtual ~Command() = default;
};

class mkdirCMD : public Command
{
public:
	void execute() override;

};