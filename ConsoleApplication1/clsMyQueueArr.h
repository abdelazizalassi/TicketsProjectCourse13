#pragma once
#include<iostream>
#include"clsDynamicArray.h"
using namespace std;
template <class T>
class clsMyQueueArr 
{
protected:
	clsDynamicArray<T> _MyArray;
public:

	void Print() {
		_MyArray.PrintList();
	}
	void Push(T value) {
		_MyArray.InsertAtEnd(value);
	}
	void Pop() {
		_MyArray.DeleteFirstItem();
	}
	int Size() {
		return _MyArray.Size();
	}
	T Front() {
		return _MyArray.GetItem(0);
	}
	T Back() {
		return _MyArray.GetItem(_MyArray.Size()-1);
	}
	T GetItem(int Index) {
		return _MyArray.GetItem(Index);
	}
	void Reverse() {
		_MyArray.Reverse();
	}
	void UpdateItem(int Index , T value) {
		_MyArray.OriginalArray[Index] = value;
	}
	void InsertAfter(int index, T value) {
		_MyArray.InsertAfterTo(index, value);
	}
	void InsertBefore(int index, T value) {
		_MyArray.InsertBefore(index, value);
	}

	void InsertAtFront(T value) {
		_MyArray.InsertAtBegining(value);
	}
	void InsertAtBack(T value) {
		_MyArray.InsertAtEnd(value);
	}
	void Clear() {
		_MyArray.Clear();
	}

};

