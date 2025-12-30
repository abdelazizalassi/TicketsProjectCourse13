#pragma once
#include<iostream>
using namespace std;



template<class T >class ClsDblLinkedList {
protected: 
 int _Size = 0;
	
public:
	class Node {
	public:
		T Value;
		Node * Next;
		Node * Prev;
	};
	Node* head = NULL;

	void InsertAtBegining(T value) {
		Node * NewNode=new Node();
		NewNode->Value = value;
		NewNode->Next = head;
		NewNode->Prev = nullptr;
		if (head != nullptr) {
			head->Prev = NewNode;
		}
		head = NewNode;
		_Size++;
	}

	Node* Find(T value) {
		Node* Current = head;

		while (Current!=nullptr)
		{
			if (Current->Value == value) {
				return Current;
			}
			Current = Current->Next;
		}
		return nullptr;
	}

	void InsertAfter(Node *current,T value) {
		
		if (current == nullptr) {
			return;
		}
		Node *NewNode = new Node();
		NewNode->Value = value;
		NewNode->Next = current->Next;
		NewNode->Prev = current;


		if (current->Next != nullptr) {
			current->Next->Prev = NewNode;
		}
		current->Next = NewNode;
		_Size++;

	}

	void PrintList() {
		Node* current = head;
		while (current != nullptr) {
			cout << current->Value << endl;
			current = current->Next;
		}
		cout << "\n";
	}

	void InsertAtEnd(T value) {
		Node *NewNode = new Node();
		NewNode->Value = value;
		NewNode->Next = nullptr;
		
		if (head == nullptr) {
			NewNode->Prev = nullptr;
			head = NewNode;
		}
		
		else
		{
			Node* current = head;
			while (current->Next != nullptr) {
				current = current->Next;
			}
			current->Next = NewNode;
			NewNode->Prev = current;
		}
		_Size++;
	}

	void DeleteNode(Node*NodeToDelete) {
		if (head==nullptr || NodeToDelete == nullptr) {
			return;
		}

		if (head == NodeToDelete) {
			head = NodeToDelete->Next;
		}

		if ( NodeToDelete->Next!= nullptr) {
			NodeToDelete->Next->Prev = NodeToDelete->Prev;
		}
		if (NodeToDelete->Prev != nullptr) {
			NodeToDelete->Prev->Next = NodeToDelete->Next;
		}
		delete NodeToDelete;
		_Size--;
	}

	void DeleteFirstNode() {
		if (head == nullptr) {
			return;
		}
		Node * temp = head;
		head = head->Next;
		if (head != nullptr) {
			head->Prev = nullptr;
		}
		
		delete temp;
		_Size--;
	}

	void DeleteLastNode() {
		if (head == NULL) {
			return;
		}
		Node* current = head;
		if (head->Next == nullptr) {
			head = nullptr;
			delete current;
			_Size--;
			return;
		}

		while (current->Next != nullptr) {
			current = current->Next;
		}
		current->Prev->Next = NULL;
		delete current;
		_Size--;
	}

	int Size() {
		return _Size;
	}

	bool IsEmpty() {
		return _Size == 0;
	}

	void  Clear() {
		while (_Size > 0) {
			DeleteFirstNode();
		}
	}

	void Reverse() {

		Node* current = head;
		Node* temp = nullptr;

		while (current != nullptr) {
			temp = current->Prev;
			current->Prev = current->Next;
			current->Next = temp;
			current = current->Prev;
		}
		if (temp != nullptr) {
			head = temp->Prev;
		}
	}

	Node * GetNode(int index) {
		
		if (index > _Size - 1 || index < 0) {
			return NULL;
		}
		int countuer = 0;
		Node* current = head;
		while (current!=NULL && current->Next!=NULL) {
			if (countuer==index)
			{
				break;
			}
			current = current->Next;
			countuer++;
		}
		return current;
	}

	T GetItem(int index) {
		Node* node = GetNode(index);
		if (node == nullptr) {
			cout << "\nNode is Not Find :(";
		}
		else
		{
			return node->Value;
		}
	}

	bool UpdateItem(int Index, T Newvalue) {
		
		Node* ItemNode = GetNode(Index);

		if (ItemNode != NULL) {
			ItemNode->Value = Newvalue;
			return true;
		}
		else
		{
			return false;
		}


	}

	bool InsertAfterByIndex(int Index, T Value) {
		Node* n = GetNode(Index);
		if (n == nullptr) {
			cout << "Your Node Not Find"<<"\n";
			return false;
		}
		InsertAfter(n, Value);
		return true;
	}
};



