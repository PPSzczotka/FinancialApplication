#ifndef  FINANCIALMANAGER_H
#define FINANCIALMANAGER_H

#include <iostream>

#include "UserManager.h"
#include "FinancialOperationManager.h"
#include "HelperMethods.h"

using namespace std;

class FinancialManager
{
    private:
    UserManager userManager;
    FinancialOperationManager *financialOperationManager;
    const string INCOME_FILE_NAME;
    const string EXPENSE_FILE_NAME;

public:
    FinancialManager(string userFile, string incomeFileName, string expenseFileName)
    : userManager(userFile),INCOME_FILE_NAME(incomeFileName),EXPENSE_FILE_NAME(expenseFileName)
    {
        financialOperationManager = NULL;
    };

    ~FinancialManager()
    {
        delete financialOperationManager;
        financialOperationManager = NULL;
    };
    void registerUser();
    bool loginUser();
    bool isUserLoggedIn();
    int getLoggedUserId();
    void changeUserPassword();
    void logoutUser();

    void addIncome();
    void addExpense();
    void displayCurrentBalance();
    void displayPreviousBalance();
    void displayBalanceForPeriod();

    char chooseOptionFromMainMenu();
    char chooseOptionFromUserMenu();

};


#endif
