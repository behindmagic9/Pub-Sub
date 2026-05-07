#pragma once
#include"IObserver.h"
#include"IPublisher.h"
#include<string>

class IPublisher;
class IObserver;
class ISubject {
	public:
		virtual void subscribe(IObserver*,const std::string&) = 0;
		virtual void unsubscribe(IObserver*, const std::string&) = 0;
		virtual void notify(IPublisher*) = 0;
		virtual ~ISubject() = default;
};