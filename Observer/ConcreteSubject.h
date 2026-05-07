#pragma once
#include"ISubject.h"
#include<unordered_map>
#include "IObserver.h"
#include<vector>

class ConcreteSubject  : public ISubject
{
	std::string _topic;
	std::unordered_map<std::string, std::vector<IObserver*>> record;
public:
	void subscribe(IObserver* obs, const std::string &topic) override;
	void unsubscribe(IObserver* obs, const std::string& topic) override;
	void notify(IPublisher*) override;
};

