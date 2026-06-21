#pragma once

#include<iostream>
#include"clsDynamicArray.h"

using namespace std;

template <class T>
class clsQueueArr : public clsDynamicArray<T>
{
protected:
	clsDynamicArray<T>_MyList;

public:
	
	void Push(T Item)
	{
		_MyList.InsertAtEnd(Item);
	}

	void Pop()
	{
		_MyList.DeleteFirstItem();
	}

	void Print()
	{
		_MyList.Print();
	}

	T GetItem(int Index)
	{
		return _MyList.GetItem(Index);
	}

	void Reverse()
	{
		_MyList.Reverse();
	}

	void UpdateItem(int Index,T newValue)
	{
		_MyList.SetItem(Index, newValue);
	}

	void InsertAfter(int Index, T newValue)
	{
		_MyList.InsertAfter(Index, newValue);
	}

	void InsertAtFront(T newValue)
	{
		_MyList.InsertAtBegining(newValue);
	}

	void InsertAtBack(T newValue)
	{
		_MyList.InsertAtEnd(newValue);
	}

	int Size()
	{
		return _MyList.Size();
	}

	T Front()
	{
		return _MyList.GetItem(0);
	}
	
	T Back()
	{
		return _MyList.GetItem(_MyList.Size() - 1);
	}

	void Clear()
	{
		_MyList.Clear();
	}

};

