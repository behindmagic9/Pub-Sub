#include "ConcreteSubject.h"
#include <string>

// std::unordered_map<std::string, std::vector<IObserver*>> record;

void ConcreteSubject::subscribe(IObserver* obs,const std::string& topic) {
	// add the observer to the particular topic 's vector
	record[topic].push_back(obs);
}

void ConcreteSubject::unsubscribe(IObserver* obs, const std::string& topic) {
	// remove the observer from the particular topic 's vector
}

void ConcreteSubject::notify(IPublisher* pub) {
	// find the topic in the map and call update function related to all the observer 
	std::string topic = pub->get_Topic();
	for (auto& c : record[topic]) {
		c->update(topic);
	}
}

