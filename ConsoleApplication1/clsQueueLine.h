#pragma once
#include"clsDate.h"
#include<queue>
#include<stack>
using namespace std;
class clsQueueLine
{
private: 
	short _TotalTikets = 0;
	short _AverageServeTime = 0;  //متوسط وقت الخدمة
	string _Prefix = "";

	class clsTicket {
	private:
		short _Number = 0;
		string _Prefix;
		string _TicketTime;
		short _WatingClients;
		short _AverageServeTime;

	public:
		clsTicket(string prefix,short number,short watingClients,short AaverageServeTime) {
			_Number = number;
			clsDate d;
			_TicketTime = clsDate::DateNowInString();
			_Prefix = prefix;
			_WatingClients = watingClients;
			_AverageServeTime = AaverageServeTime;
		}
		string prefix() {
			return _Prefix;
		}
		short Number() {
			return _Number;
		}
		string FullNumber() {
			return _Prefix + to_string(_Number);
		}
		string TicketTime() {
			return _TicketTime;
		}
		short WatingClients() {
			return _WatingClients;
		}
		short ExpectedServeTime() {
			return _WatingClients * _AverageServeTime;
		}

		void Print() {
			cout << "\n\t\t\t  _______________________\n";
			cout << "\n\t\t\t\t    " << FullNumber();
			cout << "\n\n\t\t\t    " << _TicketTime;
			cout << "\n\t\t\t    Wating Clients = " << _WatingClients;
			cout << "\n\t\t\t      Serve Time In";
			cout << "\n\t\t\t       " << ExpectedServeTime() << " Minutes.";
			cout << "\n\t\t\t  _______________________\n";
		}
	};

public:
	queue<clsTicket>QueLine;
	clsQueueLine(string Prefix,short AverageServeTime) {
		_Prefix = Prefix;
		_TotalTikets = 0;
		_AverageServeTime = AverageServeTime;
	}

	void IssueTicket() {
		_TotalTikets++;
		clsTicket Ticket(_Prefix, _TotalTikets, WatingClients(), _AverageServeTime);
		QueLine.push(Ticket);
	}
	
	int WatingClients() {
		return QueLine.size();
	}
	string WhoIsNext() {
		if (QueLine.empty())
			return"No Clients Lift .";
		return QueLine.front().FullNumber();
	}
	bool ServeNextClient() {
		if (QueLine.empty())
			return false;
		
		
		QueLine.pop();
		return true;
	}

	short ServedClients() { // العملاء الي تمت خدمتهم = عدد التذاكر الكلي - كم عميل موجود عندي حاليا
		return _TotalTikets - WatingClients();
	}

	void PrintInfo() {
		cout << "\n\t\t\t _________________________\n";
		cout << "\n\t\t\t\tQueue Info";
		cout << "\n\t\t\t _________________________\n";
		cout << "\n\t\t\t    Prefix   = " << _Prefix;
		cout << "\n\t\t\t    Total Tickets   = " << _TotalTikets;
		cout << "\n\t\t\t    Served Clients  = " << ServedClients();
		cout << "\n\t\t\t    Wating Clients  = " << WatingClients(); ;
		cout << "\n\t\t\t _________________________\n";
		cout << "\n";

	}

	void PrintTicketLineRTL() {
		if (QueLine.empty())
			cout << "\nNo Tickets Left .";
		else
			cout << "\n\t\tTickets:  ";
		queue<clsTicket> tempLine = QueLine;
		while (!tempLine.empty()) {
			clsTicket Ticket = tempLine.front();
			cout << " " << Ticket.FullNumber() << "-->";
			tempLine.pop();
		}
		cout << "\n";
	}
	void PrintTicketLineLTR() {
		if (QueLine.empty())
			cout << "\nNo Tickets Left .";
		else
			cout << "\n\t\tTickets:  ";
		queue<clsTicket> TempQueLine = QueLine;
		stack<clsTicket> TempStackLine;

		while (!TempQueLine.empty()) {
			TempStackLine.push(TempQueLine.front());
			TempQueLine.pop();
		}

		while (!TempStackLine.empty()) {
			clsTicket Ticket = TempStackLine.top();

			cout << " " << Ticket.FullNumber() << "-->";
			TempStackLine.pop();
		}
		cout << "\n";
	}

	void PrintAllTickets() {
		cout << "\n\n\t\t\t       ---Tickets---";
		if (QueLine.empty()) {
			cout << "\n\n\t\t\t     ---No Tickets---\n";
		}
		queue <clsTicket> TempQueueLine = QueLine;

		while (!TempQueueLine.empty()) {
			TempQueueLine.front().Print();
			TempQueueLine.pop();
		}
	}
};

