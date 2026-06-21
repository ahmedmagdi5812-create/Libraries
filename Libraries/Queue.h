#pragma once

#include <iostream>	

using namespace std;
namespace stlQueue
{
	template<class T>
	class Queue
	{
	private:

		T* _Arr;
		int _Capacity;
		int _Front;
		int _Rear;
		int _Size;

	public:

		Queue(int Size)
		{
			_Capacity = Size;
			_Arr = new T[_Capacity];
			_Front = 0;
			_Rear = 0;
			_Size = 0;
		}

		~Queue()
		{
			delete[] _Arr;
		}

		bool Enqueue(T X)
		{
			if (_Size == _Capacity)
			{
				throw runtime_error("\nQueue Overload!\n");
				/*cout << "\nQueue Overload!\n";
				return false;*/
			}
			_Arr[_Rear] = X;
			_Rear = (_Rear + 1) % _Capacity;
			_Size++;
			return true;
		}	

		void Dequeue()
		{
			if (_Size == 0)
			{
				throw runtime_error("\nQueue Underload!\n");
				/*cout << "\nQueue Underload!\n";
				return;*/
			}	
			_Front = (_Front + 1) % _Capacity;
			_Size--;
		}

		T Front()
		{
			if (_Size == 0)
			{
				throw runtime_error("\nQueue Underload!\n");
				/*cout << "\nQueue Underload!\n";
				return;*/
			}

			/*cout << "\nQueue Underload!\n";
			return;*/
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

		void Swap(Queue& OtherQueue)
		{
			T* tempArr = this->_Arr;
			this->_Arr = OtherQueue._Arr;
			OtherQueue._Arr = tempArr;

			int tempCapacity = this->_Capacity;
			int tempSize = this->_Size;
			int tempFront = this->_Front;
			int tempRear = this->_Rear;

			this->_Capacity = OtherQueue._Capacity;
			this->_Size = OtherQueue._Size;
			this->_Front = OtherQueue._Front;
			this->_Rear = OtherQueue._Rear;

			OtherQueue._Capacity = tempCapacity;
			OtherQueue._Size = tempSize;
			OtherQueue._Front = tempFront;
			OtherQueue._Rear = tempRear;
		}

		void SwapUsingSTD_Lib(Queue &otherQueue)
		{
			std::swap(this->_Arr, otherQueue._Arr);
			std::swap(this->_Capacity, otherQueue._Capacity);		
			std::swap(this->_Size, otherQueue._Size);	
			std::swap(this->_Front, otherQueue._Front);		
			std::swap(this->_Rear, otherQueue._Rear);	

		}


};
}
