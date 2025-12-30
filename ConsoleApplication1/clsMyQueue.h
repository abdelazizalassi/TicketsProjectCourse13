#pragma once
#include <iostream>
#include"ClsDblLinkedList.h"
using namespace std;
template<class T>
class clsMyQueue
{
protected:
	//composation define object from class in other class
	ClsDblLinkedList<T> _MyList;
public:
	void Push(T Item) {
		_MyList.InsertAtEnd(Item);
	}
	void Pop() {
		_MyList.DeleteFirstNode();
	}
	void Print() {
		_MyList.PrintList();
	}
	int Size() {
		return _MyList.Size();
	}
	bool IsEmpty() {
		return _MyList.IsEmpty();
	}
	T Front() {
		return _MyList.GetItem(0);
	}
	T Back() {
		return _MyList.GetItem(Size() - 1);
	}
	T GetItem(int Index) {
		return _MyList.GetItem(Index);
	}
	void Reverse() {
		_MyList.Reverse();
	}
	bool UpdateItem(int Index, T value) {
		return _MyList.UpdateItem(Index, value);
	}
	void InsertAfter(int index, T Value) {
		_MyList.InsertAfterByIndex(index, Value);
	}
	void InsertAtFront(T Value) {
		_MyList.InsertAtBegining(Value);
	}
	void InsertAtBack(T Value) {
		_MyList.InsertAtEnd(Value);
	}
	void Clear() {
		_MyList.Clear();
	}
};

