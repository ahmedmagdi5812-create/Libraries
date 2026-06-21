#pragma once
#include<iostream>
#include"clsQueueArr.h"

using namespace std;


template <class T>
class clsStackArr : public clsQueueArr <T>
{
public:

	void Push(T Item)
	{
		clsQueueArr<T>::_MyList.InsertAtBegining(Item);
	}

	
	T Top()
	{
		return clsQueueArr<T>::Front();
	}

	T Bottom()
	{
		return clsQueueArr<T>::Back();
	}



};

