#include "ConcretePublisher.h"

ConcretePublisher::ConcretePublisher(ISubject* subject , const std::string &topic) : _subject(subject),  _topic(topic){

}

void ConcretePublisher::publish() {
	this->_subject->notify(this);
}

std::string ConcretePublisher::get_Topic() {
	return this->_topic;
}
