#pragma once

#include <iostream>

using namespace std;


template<class T>
class clsDynamicArray
{
protected:

	int _Size;
	T* _TempArr;
public:

	T* OriginalArr;


	clsDynamicArray(int Size = 0)
	{
		if (Size < 0)
		{
			Size = 0;
		}
		_Size = Size;
		OriginalArr = new T[_Size];
	}

	~clsDynamicArray()
	{
		delete[] OriginalArr;
	}

	bool SetItem(int Index, T Item)
	{
		if (Index >= _Size || _Size < 0)
		{
			return false;
		}

		OriginalArr[Index] = Item;

		return true;

	}

	bool isEmpty()
	{
		return _Size == 0;
	}

	int Size()
	{
		return _Size;
	}

	void Print()
	{
		for (int i = 0; i <= _Size - 1; i++)
		{
			cout << OriginalArr[i] << "  ";
		}
	}

	void Resize(int newSize)
	{
		if (newSize < 0)
		{
			newSize = 0;
		}

		_TempArr = new T[newSize];

		int ElementToCopy = (newSize < _Size) ? newSize : _Size;

		for (int i = 0; i < newSize; i++)
		{
			_TempArr[i] = OriginalArr[i];
		}
		delete[] OriginalArr;
		OriginalArr = _TempArr;
		_Size = newSize;
	}

	T GetItem(int Index)
	{
		return OriginalArr[Index];
	}

	void Reverse()
	{
		T Temp;

		for (int i = 0; i < _Size / 2; i++)
		{
			Temp = OriginalArr[i];
			OriginalArr[i] = OriginalArr[_Size - 1 - i];
			OriginalArr[_Size - 1 - i] = Temp;
		}
	}

	void ReverseByAnOtherWay()
	{
		_TempArr = new T[_Size];

		int Counter = 0;
		for (int i = _Size - 1; i >= 0; i--)
		{
			_TempArr[Counter] = OriginalArr[i];
			Counter++;
		}
		delete[] OriginalArr;

		OriginalArr = _TempArr;

	}
	 
	void Clear()
	{
		_Size = 0;
		_TempArr = new T[0];
		delete[] OriginalArr;
		OriginalArr = _TempArr;
	}

	bool DeleteItemAt(int Index)
	{
		if (Index < 0 || Index >= _Size)
		{
			return false;
		}
		_TempArr = new T[_Size - 1];

		int Counter = 0;

		for (int i = 0; i < _Size; i++)
		{
			if (i != Index - 1)
			{
				_TempArr[Counter] = OriginalArr[i];
				Counter++;
			}
		}

		delete[] OriginalArr;
		OriginalArr = _TempArr;
		return true;
	}

	bool DeleteItemAtByAnOtherWay(int Index)
	{
		if (Index < 0 || Index >= _Size)
		{
			return false;
		}

		_Size--;

		_TempArr = new T[_Size];

		for (int i = 0; i < Index; i++)
		{
			_TempArr[i] = OriginalArr[i];
		}

		for (int i = Index + 1; i < _Size + 1; i++)
		{
			_TempArr[i - 1] = OriginalArr[i];
		}
		delete[] OriginalArr;
		OriginalArr = _TempArr;
		return true;
	}

	bool DeleteFirstItem()
	{
		return DeleteItemAtByAnOtherWay(0);
	}

	bool DeleteLastItem()
	{
		return DeleteItemAtByAnOtherWay(_Size - 1);
	}

	int Find(T Value)
	{
		for (int i = 0; i < _Size; i++)
		{
			if (OriginalArr[i] == Value)
				return i;
		}
		return -1;
	}

	bool DeleteItem(T Value)
	{
		int Index = Find(Value);
		if (Index != -1)
		{
			DeleteItemAtByAnOtherWay(Index);
			return true;
		}
		return false;
	}

	void InsertItemAt(int Index, T newItem)
	{
		_Size++;

		_TempArr = new T[_Size];
		int i;
		for (i = 0; i < Index; i++)
		{
			_TempArr[i] = OriginalArr[i];
		}
		_TempArr[Index] = newItem;

		for (i = Index; i < _Size; i++)
		{
			_TempArr[i + 1] = OriginalArr[i];
		}
		delete[] OriginalArr;
		OriginalArr = _TempArr;

	}

	void InsertAtBegining(T newValue)
	{
		InsertItemAt(0, newValue);
	}

	void InsertBefore(int Index, T newValue)
	{
		if (Index > 1)
		{
			InsertItemAt(0, newValue);
		}
		else
		{
			InsertItemAt(Index - 1, newValue);
		}
	}

	void InsertAfter(int Index, T newValue)
	{
		if (Index >= _Size)
		{
			InsertItemAt(_Size-1, newValue);
		}
		else
		{
			InsertItemAt(Index+1, newValue);
		}
	}

	void InsertAtEnd(T newValue)
	{
		InsertItemAt(_Size, newValue);
	}

};


