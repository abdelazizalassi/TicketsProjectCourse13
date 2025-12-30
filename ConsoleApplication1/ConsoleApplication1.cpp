#include<iostream>
using namespace std;
#include "ClsDblLinkedList.h"
#include"clsMyQueue.h"
#include"clsMyStack.h"
#include"clsDynamicArray.h"
#include"clsMyQueueArr.h"
#include"clsString.h"
#include"clsDate.h"
#include"clsQueueLine.h"
int main()
{
	clsQueueLine PayBillsQueueLine("A0", 10);

	PayBillsQueueLine.IssueTicket();

	

		


	cout << "\nPay Bills Info :";
	PayBillsQueueLine.PrintInfo();

	PayBillsQueueLine.PrintTicketLineRTL();
	PayBillsQueueLine.PrintTicketLineLTR();

	PayBillsQueueLine.PrintAllTickets();

}

