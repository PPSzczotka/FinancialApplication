#include "FinancialManager.h"

void FinancialManager::registerUser()
{
    userManager.registerUser();
}

bool FinancialManager::loginUser()
{
    bool isLoggedIn = userManager.loginUser();
    if (isLoggedIn  == true)
    {
        financialOperationManager= new  FinancialOperationManager (
            INCOME_FILE_NAME,EXPENSE_FILE_NAME,
            userManager.getLoggedUserId());
    }
    return isLoggedIn;
}


int FinancialManager:: getLoggedUserId()
{
    return userManager.getLoggedUserId();
}

bool FinancialManager::isUserLoggedIn()
{
    return userManager.isUserLoggedIn();
}

void FinancialManager::addIncome()
{
    financialOperationManager->addIncome();
}

void FinancialManager::addExpense()
{
    financialOperationManager->addExpense();
}

void FinancialManager::displayCurrentBalance()
{
    financialOperationManager->displayCurrentBalance();
}

void FinancialManager::displayPreviousBalance()
{
    financialOperationManager->displayPreviousBalance();
}

void FinancialManager::displayBalanceForPeriod()
{
    financialOperationManager->displayBalanceForPeriod();
}

void FinancialManager::changeUserPassword()
{
    userManager.changeUserPassword();
}

void FinancialManager::logoutUser()
{
    userManager.logoutUser();
    delete financialOperationManager;
    financialOperationManager = NULL;
}

char FinancialManager::chooseOptionFromMainMenu()
{
    char wybor;
    system("cls");
    cout <<">>> MENU UZYTKOWNIKA<<<" << endl;
    cout << "1.Rejestracja"<< endl;
    cout<<"2.Logowanie"<<endl;
    cout<<"9.Koniec programu"<< endl;
    cout<<"--------------------------" << endl;
    cout <<"Twoj wybor"<<endl;

    wybor= HelperMethods::wczytajZnak();
    return wybor;
}

char FinancialManager::chooseOptionFromUserMenu()
{
    char wybor;
    system("cls");
    cout << " >>> MENU UZYTKOWNIKA <<<" << endl;
    cout << "---------------------------" << endl;
    cout << "1. Dodaj przychod" << endl;
    cout << "2. Dodaj wydatek" << endl;
    cout << "3. Wyswietl bilans biezacego m-c" << endl;
    cout << "4. Wyswietl bilans poprzedniego m-c " << endl;
    cout << "5. Wyswietl bilans z wybranego okresu" << endl;
    cout << "6. Zmien haslo" << endl;
    cout << "9. Wyloguj sie" << endl;
    cout << "---------------------------" << endl;
    cout << "Twoj wybor: ";

    wybor= HelperMethods::wczytajZnak();
    return wybor;
}
