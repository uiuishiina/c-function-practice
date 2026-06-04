#pragma once
#include <thread>
class thread_class
{
public:
	void func1();
	void func2();
};

class loop_class
{
	std::jthread jth;
public:
	loop_class();
	~loop_class();
};