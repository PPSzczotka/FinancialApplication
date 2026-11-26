#include "FinancialOperationFile.h"
#include <sstream>
#include <iomanip>
#include <iostream>

FinancialOperationFile::FinancialOperationFile(string fileName) : File(fileName, "Operations")
{

}

vector<FinancialOperation> FinancialOperationFile:: loadOperationsFromFile(const int loggedUserId,const Type &type)
{
    vector<FinancialOperation> financialOperations;
    if(!xml.Load(getFileName()))
    {
        cout << "Nie udalo sie otworzyc pliku XML!" << endl;
        return financialOperations;
    }
    xml.ResetPos();
    if(!xml.FindElem( "Operations" ))
    {
        return financialOperations;
    }
    xml.IntoElem();
    while (xml.FindElem("Operation"))
    {
        FinancialOperation financialOperation;
        financialOperation.type = type;

        xml.IntoElem();
        xml.FindElem("id");
        financialOperation.id = stoi(xml.GetData());
        if (financialOperation.id>lastId)
        {
            lastId= financialOperation.id;
        }

        xml.FindElem("userId");
        financialOperation.userId = stoi(xml.GetData());

        xml.FindElem("date");
        financialOperation.date = xml.GetData();

        xml.FindElem("item");
        financialOperation.item = xml.GetData();

        xml.FindElem("amount");
        financialOperation.amount = stod(xml.GetData());

        if (financialOperation.userId==loggedUserId)
        {
            financialOperations.push_back(financialOperation);
        }
        xml.OutOfElem();

    }
    xml.OutOfElem();
    return financialOperations;
}

bool FinancialOperationFile::addOperationToFile (const FinancialOperation &financialOperation)
{
    if (!xml.Load(getFileName()))
    {
        return false;
    }

    xml.ResetPos();
    if(!xml.FindElem("Operations"))
    {
        return false;
    }
    xml.IntoElem();

    xml.AddElem("Operation");
    xml.IntoElem();

    xml.AddElem("id",financialOperation.id);
    xml.AddElem("userId",financialOperation.userId);
    xml.AddElem("date",financialOperation.date);
    xml.AddElem("item", financialOperation.item);
    ostringstream stream;
    stream << fixed << setprecision(2) << financialOperation.amount;
    xml.AddElem("amount",stream.str());

    if (!xml.Save(getFileName()))
    {
        return false;
    }
    lastId= financialOperation.id;
    return true;
}

