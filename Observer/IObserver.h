#pragma once
#include"ISubject.h"
#include<string>

class IObserver {
public:
	virtual void update(const std::string& pub_name) = 0;
	virtual ~IObserver() = default;
};