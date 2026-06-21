#pragma once

#include <iostream>

using namespace std;

namespace Ds_Algorithms
{
	template <class T>
	class Stack_Test
	{
	private:

		T* _Arr;
		T _Capacity;
		T _Top;


	public:

		Stack_Test(int Size)
		{
			_Capacity = Size;
			_Arr = new T[_Capacity];
			_Top = -1;
		}


		~Stack_Test()
		{
			delete[] _Arr;
		}

		bool Push(T Value)
		{
			if (_Top == _Capacity - 1)
			{
				throw std::runtime_error("Stack Overload!\n");
				return false;
			}
			_Arr[++_Top] = Value;
			return true;
		}

		void Pop()
		{
			if (_Top == -1)
			{
				throw std::runtime_error("Stack Underload!\n");
				return;
			}
			_Arr[_Top--];
		}

		T Top()
		{
			if (_Top == -1)
			{
				throw std::runtime_error("Stack Underload!\n");		
			}
			return _Arr[_Top];
		}

		T* begin()
		{
			return &_Arr[0];
		}

		T* end()
		{
			return &_Arr[_Top + 1];
		}

		T Size()
		{
			return _Top + 1;
		}
	};  
}


namespace Ds_Algorithms_For_Queue
{
	template <class T>
	class Queue_Test
	{
	private:

		T* _Arr;
		int _Capacity;
		int _Front;
		int _Rear;
		int _Size;


	public:

		Queue_Test(int Size)
		{
			_Capacity = Size;
			_Arr = new T[_Capacity];
			_Front = 0;
			_Rear = 0;
			_Size = 0;
		}

		~Queue_Test()
		{
			delete[] _Arr;
		}

		bool enQueue(T Value)
		{
			if (_Size == _Capacity) // Queue is Full , we can't add more elements to it
			{
				throw std::runtime_error("Queue Overload!\n");
				return false;
			}
			_Arr[_Rear] = Value;
			_Rear = (_Rear + 1) % _Capacity	;
			_Size++;
			return true;
		}

		void deQueue()
		{
			if (_Size==0)
			{
				throw std::runtime_error("Queue Underload!\n");
				return;
			}
			_Front = (_Front + 1) % _Capacity;
			_Size--;
		}

		T Front()
		{
			if (_Size==0)
			{
				throw std::runtime_error("Queue Underload!\n");
				return;
			}
			return _Arr[_Front];
		}


		int Size()
		{
			return _Size;
		}

		bool Empty()
		{
			return _Size == 0;
		}

	};
}




