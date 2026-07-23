#pragma once

#include <iostream>
#include <queue>
#include <stack>
#include "../DS/clsDate.h"

using namespace std;

class clsQueueLine
{

private:
    short _Time;
    string _Prefix;

    class clsTicket
    {
    public:
        short Number = 0;
        string Prefix;
        string TicketTime;
        short WaitingClients = 0;
        short ServedClients = 0;
        short AverageServeTime = 0;
        int TotalTickects = 0;
    };

    queue<clsTicket> _Queue;

    clsTicket Ticket;

public:
    clsQueueLine(string Prefix, int Time)
    {
        _Prefix = Prefix;
        _Time = Time;
    }

    void IssueTicket()
    {

        Ticket.TotalTickects++;
        Ticket.Prefix = _Prefix;
        Ticket.TicketTime = clsDate::GetSystemDateTimeString();
        _Queue.push(Ticket);

        Ticket.WaitingClients++;
        Ticket.AverageServeTime += _Time;
    }

    void PrintAllTickets()
    {
        cout << "\n---Tickets--- \n";

        queue<clsTicket> Temp = _Queue;

        while (!Temp.empty())
        {
            cout << "\n_________________\n";
            cout << Temp.front().Prefix + to_string(Temp.front().TotalTickects) << endl;
            cout << Temp.front().TicketTime << endl;
            cout << "Wating Clients = " << Temp.front().WaitingClients << endl;
            cout << "Serve Time In\n    " << Temp.front().AverageServeTime << endl;

            Temp.pop();
            cout << "\n_________________\n";
        }
    }

    void ServeNextClient()
    {
        if (_Queue.empty())
            return ;

        _Queue.pop();

        Ticket.ServedClients++;
        Ticket.WaitingClients--;

        // return true;

        // _Queue.front().WaitingClients -= Ticket.ServedClients;
        // _Queue.front().AverageServeTime -= _Time * Ticket.ServedClients;

        

    }

    void PrintTicketsLineRTL()
    {
        cout << "Tickets: ";
        queue<clsTicket> Temp = _Queue;

        while (!Temp.empty())
        {
            cout << Temp.front().Prefix + to_string(Temp.front().TotalTickects) + " <-- ";
            Temp.pop();
        }
    }

    void PrintTicketsLineLTR()
    {
        cout << "\nTickets: ";
        stack<clsTicket> stackLine;
        queue<clsTicket> Temp = _Queue;

        while (!Temp.empty())
        {
            stackLine.push(Temp.front());
            Temp.pop();
        }

        while (!stackLine.empty())
        {
            cout << stackLine.top().Prefix + to_string(stackLine.top().TotalTickects) + " --> ";
            stackLine.pop();
        }
    }

    void PrintInfo()
    {
        cout << "\n\n___________________________________\n\n";
        cout << "Queue Info";
        cout << "\n\n___________________________________\n\n";

        cout << "Prefix   = " << _Prefix;
        cout << "\nTotal Tickects   = " << Ticket.TotalTickects << endl;
        cout << "Served Clients   = " << Ticket.ServedClients << endl;
        cout << "Waiting Clients   = " << Ticket.WaitingClients << endl;
        cout << "\n___________________________________\n\n";
    }
};
