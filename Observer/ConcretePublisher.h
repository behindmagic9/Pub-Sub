#pragma once
#include"IPublisher.h"
#include"ISubject.h"

class ConcretePublisher : public IPublisher
{
	ISubject* _subject;
	std::string _topic;
public:
	ConcretePublisher(ISubject* subject ,const std::string& topic);
	void publish()override;
	std::string get_Topic() override;
};