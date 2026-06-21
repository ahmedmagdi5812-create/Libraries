#pragma once

#include <iostream>

using namespace std;

template<class T>
class clsDblLinkedList
{
protected:

	int _Size = 0;

public:

	class Node
	{
	public:
		T Value;
		Node* Prev;
		Node* Next;
	};


	Node* head = NULL;

	void insertAtBeginning(T Value)
	{
		Node* new_Node = new Node();

		new_Node->Value = Value;
		new_Node->Next = head;
		new_Node->Prev = NULL;

		if (head != NULL)
		{
			head->Prev = new_Node;
		}

		head = new_Node;
		_Size++;

	}

	void PrintList()
	{
		Node* Current = head;
		while (Current != NULL)
		{
			cout << Current->Value << " ";
			Current = Current->Next;
		}
		cout << "\n";
		delete Current;
	}

	Node* Find(T Value)
	{
		Node* Current = head;
		while (Current != NULL)
		{
			if (Current->Value == Value)
			{
				return Current;
			}

			Current = Current->Next;
		}
		return NULL;
	}

	void InsertAfter(Node* currentNode, T newNodeValue)
	{
		Node* new_Node = new Node();

		new_Node->Value = newNodeValue;
		new_Node->Next = currentNode->Next;
		new_Node->Prev = currentNode;

		if (currentNode->Next != NULL)
		{
			currentNode->Next->Prev = new_Node;
		}
		currentNode->Next = new_Node;
		_Size++;
	}

	void InsertAtEnd(T Value)
	{
		Node* new_Node = new Node();

		new_Node->Value = Value;
		new_Node->Next = NULL;

		if (head == NULL)
		{
			new_Node->Prev = NULL;
			head = new_Node;
			_Size++;
			return;
		}

		Node* Current_Node = head;
		while (Current_Node->Next != NULL)
		{
			Current_Node = Current_Node->Next;
		}

		Current_Node->Next = new_Node;
		new_Node->Prev = Current_Node;
		_Size++;
		return;

	}

	void DeleteNode(Node* Delete_Node)
	{
		if (head == NULL || Delete_Node == NULL)
		{
			cout << "Linked List Is Empty, or The Node Isn't Found!.\n";
			return;
		}

		if (head == Delete_Node)
		{
			head = Delete_Node->Next;

		}

		if (Delete_Node->Next != NULL)
		{
			Delete_Node->Next->Prev = Delete_Node->Prev;
		}
		if (Delete_Node->Prev != NULL)
		{
			Delete_Node->Prev->Next = Delete_Node->Next;
		}
		_Size--;
		delete Delete_Node;
	}

	void DeleteFirstNode()
	{
		if (head == NULL)
		{
			return;
		}

		Node* First_Node = head;
		head = First_Node->Next;

		if (head != NULL)
		{
			head->Prev = NULL;
		}
		delete First_Node;
		_Size--;
	}

	void DeleteLastNode()
	{
		if (head == NULL)
		{
			return;
		}

		if (head->Next == NULL)
		{
			head = NULL;
			delete head;
			return;
		}

		Node* Current_Node = head;

		while (Current_Node->Next->Next != NULL)
		{
			Current_Node = Current_Node->Next;
		}

		Node* temp_Node = Current_Node->Next;

		Current_Node->Next = NULL;
		delete temp_Node;
		_Size--;
	}

	int Size()
	{
		return _Size;
	}

	bool Empty()
	{
		return head == NULL;
		//	return _Size = 0;
	}

	void Clear()
	{
		while (head != NULL)
		{
			DeleteFirstNode();
		}
	}
	void Reverse()
	{
		Node* Current = head;

		Node* Temp = nullptr;

		while (Current != nullptr)
		{
			Temp = Current->Prev;
			Current->Prev = Current->Next;
			Current->Next = Temp;
			Current = Current->Prev;
		}

		if (Temp != nullptr)
		{
			head = Temp->Prev;
		}
	}

	Node* GetNode(int Index)
	{
		if (Index > _Size - 1 || Index < 0)
		{
			return nullptr;
		}

		int Counter = 0;

		Node* Current = head;

		while (Current != NULL)
		{
			if (Counter == Index)
			{
				break;
			}

			Counter++;
			Current = Current->Next;
		}
		return Current;
	}

	/*T GetItem(int Index)
	{
		if (Index >_Size-1 || Index <=0)
		{
			return NULL;
		}

		int Counter = 0;

		Node* Current = head;

		while (Current != NULL)
		{
			if (Counter == Index)
			{
				break;
			}
			Counter++;
			Current = Current->Next;
		}
		return Current->Value;
	}*/

	T GetItem(int Index)
	{
		Node* Node = GetNode(Index);
		if (Node != NULL)
		{
			return Node->Value;
		}
		else
		{
			return NULL;
		}
	}

	bool UpdateItem(int Index, T newValue)
	{
		Node* N = GetNode(Index);

		if (N != NULL)
		{
			N->Value = newValue;
			return true;
		}
		else
		{
			return false;
		}
	}

	bool InsertAfter(int Index, T newValue)
	{		
		Node* Current = GetNode(Index);

		if (Current != nullptr)
		{
			InsertAfter(Current, newValue);
			return true;
		}

		return false;

	}


};

