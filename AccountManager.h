#pragma once
#include "Account.h"
#include <vector>
#include <string>
using namespace std;

class AccountManager {
private:
    vector<Account> accounts;
    const string recoveryCode = "CNTT1-K65-UTC";

public:
    void loadFromFile(const string& filename);
    void saveToFile(const string& filename);

    Account* login(const string& username, const string& password);
    bool changePassword(Account& account, const string& oldPass, const string& newPass);
    bool resetPassword(const string& studentID, const string& newPass = "12345@");
    void forgotPassword();

    void addAccount(const string& username, const string& password, const string& phone = "");
    bool accountExists(const string& username) const;
    bool removeAccount(const string& username);
    vector<Account>& getAccounts() { return accounts; }

    void addAccountToFile(const string& username, const string& password, const string& phone, const string& filename = "accounts.csv");
    void showMenu();
};
