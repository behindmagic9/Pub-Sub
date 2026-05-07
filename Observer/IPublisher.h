#pragma once
#include"ISubject.h"
#include<unordered_map>
#include<vector>
#include<string>


class IPublisher {
public:
	virtual void publish() = 0;
	virtual std::string get_Topic() =0;
	virtual ~IPublisher() = default;
};