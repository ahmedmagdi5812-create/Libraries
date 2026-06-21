#pragma once
 
template <class T>
class clsQueue
{

private:

		T* m_Queue;
		int m_Length;
		int m_Front;
		int m_Rear;

public:

	/*clsQueue()
	{
		m_Length = 0;
		m_Queue = new T[m_Length];
		m_Front = 0;
		m_Rear = -1;
	}*/

	clsQueue(int Length)
	{
		m_Length = Length;
		m_Queue = new T[m_Length];
		m_Front = 0;
		m_Rear = -1;
	}

	~clsQueue()
	{
		delete[] m_Queue;
	} 

	bool Enqueue(T Item)
	{
		if (m_Rear == m_Length - 1)
		{
	 		cout << "Queue Is Full!.\n";
			return false;
		}
		
		m_Rear++;
		m_Queue[m_Rear] = Item;		
		return true;
	}

	void Dequeue()
	{
		if (m_Front > m_Rear)
		{
			cout << "Queue Is Empty!.\n";
		}
		else
		{
			m_Front++;
		}
	}

	bool IsEmpty()
	{
		return (m_Front > m_Rear);
	}

	bool IsFull()
	{
		return (m_Rear == m_Length - 1);
	}

	int GetLength()
	{
		return (m_Rear - m_Front + 1);
	}

	T Front()
	{
		if (IsEmpty())
		{
			cout << "Queue Is Empty!.\n";
			return T(); // Return default value
		}
		return m_Queue[m_Front];
	}

	T Back()
	{
		if (IsEmpty())
		{
			cout << "Queue Is Empty!.\n";
			return T(); // Return default value
		}
		return m_Queue[m_Rear];
	}

	void PrintQueue()
	{
		if (IsEmpty())
		{
			cout << "Queue Is Empty!.\n";
		}
		else
		{
			for (int i = m_Front; i <= m_Rear; i++)
			{
				cout << m_Queue[i] << " ";
			}
			cout << endl;
		}
	}

};
