#pragma once

#include <iostream>
#include<algorithm>

using namespace std;

namespace DS_Algo
{
	template <class T>
	class Stack
	{
	private :

		T* _Arr;
		int _Capacity;
		int _Top;


	public:

		Stack(int Size)
		{
			_Capacity = Size;
			_Arr = new T[_Capacity];
			_Top = -1;
		}

		~Stack()
		{
			delete[] _Arr;
		}

		bool Push(T X)
		{
			if (_Top==_Capacity-1)
			{
				throw runtime_error("\nStack Overload!\n");
				/*cout << "\nStack Overload!\n";
				return false;*/
			}
			_Arr[++_Top] = X;
			return true;
		}

		void Pop()
		{
			if (_Top == -1) 
			{
				throw std::runtime_error("\nStack Underload!\n");
				/*cout << "\nStack Underload!\n";
				return;*/
			}
			_Arr[_Top--];
		}

		T Top()
		{
			if (_Top==-1)
			{
				throw std::runtime_error("\nStack Underload!\n");				
			}
			return _Arr[_Top];
		}

		int Size()
		{
			return _Top + 1;
		}

		bool empty()
		{
			return _Top == -1;
		}

		T* begin()
		{
			return &_Arr[0];
		}

		T* end()
		{
			return &_Arr[_Top+1]; 
		}



		void Swap(Stack<T>& StackToSwap)
		{
			T* tempArr = this->_Arr;
			this->_Arr = StackToSwap._Arr;
			StackToSwap._Arr = tempArr;

			int tempTop = this->_Top;
			this->_Top = StackToSwap._Top;
			StackToSwap._Top = tempTop;
		}
				

		void Swap_Using_std_Lib(Stack<T>& StackToSwap)
		{
			std::swap(this->_Arr, StackToSwap._Arr);

			std::swap(this->_Top, StackToSwap._Top);
		}
	};
	
}