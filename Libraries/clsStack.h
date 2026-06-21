#pragma once

#include <iostream>
#include"Queue.h"

using namespace std;

template<class T>
class clsStack : public Queue<T>
{
public:

	void Push(T Item)
	{
		Queue<T>::_LinkedList.insertAtBeginning(Item);
	}

	T Top()
	{
		return Queue<T>::Front();
	}

	T Bottom()
	{
		return Queue<T>::Back();
	}

};

	