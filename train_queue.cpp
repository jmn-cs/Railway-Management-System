#include "program6.h"

TrainQueue::TrainQueue()
{
    pFrontNode = nullptr;
    pRearNode = nullptr;
}

bool TrainQueue::isFull()
{
    TrainNode* pTestNode = new TrainNode;  // correct type
    if (pTestNode == nullptr)
        return true;

    delete pTestNode;
    return false;
}

bool TrainQueue::isEmpty()
{
    return (pFrontNode == nullptr);
}

void TrainQueue::enqueueTrain(int iTrainNum, string szDest, string szTime, int iPassengers)
{
    assert(!isFull());

    TrainNode* pNewNode = new TrainNode;  // correct type
    pNewNode->trainData.iTrainNumber = iTrainNum;
    pNewNode->trainData.szDestination = szDest;
    pNewNode->trainData.szDepartureTime = szTime;
    pNewNode->trainData.iPassengers = iPassengers;
    pNewNode->pNext = nullptr;

    if (isEmpty())
    {
        pFrontNode = pNewNode;
        pRearNode = pNewNode;
    }
    else
    {
        pRearNode->pNext = pNewNode;
        pRearNode = pNewNode;
    }
}

string TrainQueue::dequeueTrain()
{
    assert(!isEmpty());

    TrainNode* pTempNode = pFrontNode;  // fixed type

    string szResult = "Processing Train Number: " + to_string(pTempNode->trainData.iTrainNumber)
                    + ", Destination: " + pTempNode->trainData.szDestination
                    + ", Departure Time: " + pTempNode->trainData.szDepartureTime
                    + ", Passengers: " + to_string(pTempNode->trainData.iPassengers);

    pFrontNode = pFrontNode->pNext;

    if (pFrontNode == nullptr)
        pRearNode = nullptr;

    delete pTempNode;
    return szResult;
}

void TrainQueue::peekTrain()
{
    if (isEmpty())
    {
        cout << "Train queue is empty.";
        return;
    }

    cout << endl;

    cout << "Next Train Number: " << pFrontNode->trainData.iTrainNumber
         << ", Destination: " << pFrontNode->trainData.szDestination
         << ", Departure Time: " << pFrontNode->trainData.szDepartureTime
         << ", Passengers: " << pFrontNode->trainData.iPassengers;
}

TrainQueue::~TrainQueue()
{
    while (!isEmpty())
    {
        dequeueTrain();
    }
}