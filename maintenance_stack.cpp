#include "program6.h"

MaintenanceStack::MaintenanceStack()
{
    pTopNode = nullptr;
}

MaintenanceStack::~MaintenanceStack()
{
    while (!isEmpty())
    {
        popRequest();
    }
}

bool MaintenanceStack::isFull()
{
    RequestNode* pTestNode = new RequestNode;  // fixed type
    if (pTestNode == nullptr)
        return true;

    delete pTestNode;
    return false;
}

bool MaintenanceStack::isEmpty()
{
    return (pTopNode == nullptr);
}

void MaintenanceStack::peekRequest()
{
    if (isEmpty())
    {
        cout << "Maintenance stack is empty.";
        return;
    }

    cout << " " << endl;

    cout << "Resolving Maintenance Request Number: " << pTopNode->requestData.iRequestNumber
         << ", Issue: " << pTopNode->requestData.szIssue
         << ", Reported by: " << pTopNode->requestData.szReporter;
}

void MaintenanceStack::pushRequest(int iReqNum, string szIssue, string szReporter)
{
    assert(!isFull());

    RequestNode* pNewNode = new RequestNode;  // fixed type
    pNewNode->requestData.iRequestNumber = iReqNum;
    pNewNode->requestData.szIssue = szIssue;
    pNewNode->requestData.szReporter = szReporter;

    pNewNode->pNext = pTopNode;
    pTopNode = pNewNode;
}

string MaintenanceStack::popRequest()
{
    assert(!isEmpty());

    RequestNode* pTempNode = pTopNode;  // fixed type

    string szResult = "Resolving Maintenance Request Number: " + to_string(pTempNode->requestData.iRequestNumber)
                    + ", Issue: " + pTempNode->requestData.szIssue
                    + ", Reported by: " + pTempNode->requestData.szReporter;

    pTopNode = pTopNode->pNext;
    delete pTempNode;

    return szResult;
}