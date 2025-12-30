#pragma once
#include"clsMyQueueArr.h"
template<class T>
class clsMyStackArr : public clsMyQueueArr<T>
{
public:
	void Push(T value) {
		clsMyQueueArr<T>::_MyArray.InsertAtBegining(value);
	}
	T Top() {
		return clsMyQueueArr<T>::Front();
	}
	T Battom() {
		return clsMyQueueArr<T>::Back();
	}
};

