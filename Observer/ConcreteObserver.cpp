#include "ConcreteObserver.h"
#include<iostream>

ConcreteObserver::ConcreteObserver(ISubject* subject, const std::string& name) : _subject(subject) , _name(name){

}

void ConcreteObserver::update(const std::string &pub_name) {
	std::cout << "called for " << this->_name << "publisher is " << pub_name << std::endl;
}