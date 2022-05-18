#include "counter.h"

static void increment(Counter *this) {
	this->counter++;
}

static void decrement(Counter *this) {
	this->counter--;
}

static int getValue(Counter *this) {
	return this->counter;
}

Counter newCounter() {
	return (Counter) {
		.counter = 0,
		.increment = &increment,
		.decrement = &decrement,
		.getValue = &getValue
	};
}


