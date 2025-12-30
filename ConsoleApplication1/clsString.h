#pragma once
#include"clsMyStack.h"
#include<stack>
template <class T>
class clsString
{

protected:
	stack<string>_MystackUndo;
	stack<string>_MystackRedo;
	string _Value;
public:
	void setValue(string v) {
		_MystackUndo.push(_Value);
		_Value = v;
	}   
	T getValue() {
		return _Value;
	}
	__declspec(property(put = setValue,get =getValue)) T value;

	void Undo() {
		if (!_MystackUndo.empty()) {
			_MystackRedo.push(_Value);
			_Value = _MystackUndo.top();
			_MystackUndo.pop();
		}
	}

	void Redo() {
		if (!_MystackRedo.empty()) {
			_MystackUndo.push(_Value);
			_Value = _MystackRedo.top();
			_MystackRedo.pop();
		}
	}
};

