#pragma once
#pragma warning (disable:4996)
#include<iostream>
#include<ctime>
#include<string>
using namespace std;
class clsDate
{
	
public:
    static string DateNowInString()
    {
        time_t now = time(0);
        tm* LocalTime = localtime(&now);

        return to_string(LocalTime->tm_mday) + "/" +
            to_string(LocalTime->tm_mon + 1) + "/" +
            to_string(LocalTime->tm_year + 1900) + " - " +
            to_string(LocalTime->tm_hour) + ":" +
            to_string(LocalTime->tm_min) + ":" +
            to_string(LocalTime->tm_sec);
    }


};

