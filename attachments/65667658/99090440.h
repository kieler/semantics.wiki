#ifndef COUNTER_H
#define COUNTER_H

struct Counter {
	int counter;
    void (*increment)(struct Counter *this);
    void (*decrement)(struct Counter *this);
    int (*getValue)(struct Counter *this);
};

extern struct Counter newCounter();

typedef struct Counter Counter;

#endif
