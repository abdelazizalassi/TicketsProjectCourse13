#pragma once
#include"ClsDblLinkedList.h"
template <class T>
class clsMyStack:public clsMyQueue<T>
{
public:
	void Push(T item) {
		clsMyQueue<T>::_MyList.InsertAtBegining(item);
	}

	T Top() {
		return clsMyQueue<T>::Front();
	}

	T Bottom() {
		return clsMyQueue<T>::Back();
	}

	void Pop() {
		clsMyQueue<T>::_MyList.DeleteFirstNode();
	}
};

