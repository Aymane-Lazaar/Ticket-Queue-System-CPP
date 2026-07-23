#include "../DS/clsQueueLine.h"

int main()
{
    clsQueueLine PayBillsQueue("A0", 10);

    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();

    PayBillsQueue.PrintInfo();

    PayBillsQueue.ServeNextClient();
    cout << PayBillsQueue.WhoIsNext();

    PayBillsQueue.PrintTicketsLineRTL();
    PayBillsQueue.PrintTicketsLineLTR();

    PayBillsQueue.PrintAllTickets();

    PayBillsQueue.ServeNextClient();

    PayBillsQueue.PrintInfo();

    PayBillsQueue.PrintAllTickets();

    return 0;
}