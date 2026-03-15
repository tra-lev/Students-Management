#include "System.h"
#include <iostream>
#include <limits>
using namespace std;

SystemManager::SystemManager() {
    loadAll();
}

// =======================
//  LOAD & SAVE DỮ LIỆU
// =======================
void SystemManager::loadAll() {
    accountManager.loadFromFile(accountsFile);
    studentManager.loadFromFile(studentsFile);
}

void SystemManager::saveAll() {
    accountManager.saveToFile(accountsFile);
    studentManager.saveToFile(studentsFile);
}

// =======================
//  MENU CHÍNH
// =======================
void SystemManager::showMainMenu() {
    while (true) {
        cout << "\n=====================================\n";
        cout << "      HE THONG QUAN LY SINH VIEN\n";
        cout << "=====================================\n";
        cout << "1. Dang nhap\n";
        cout << "0. Thoat\n";
        cout << "-------------------------------------\n";
        cout << "Chon: ";

        int choice;
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Lua chon khong hop le.\n";
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 0:
                cout << "Thoat chuong trinh. Tam biet!\n";
                saveAll();
                return;

            case 1:
                handleLogin();
                break;

            default:
                cout << "Lua chon khong hop le.\n";
                break;
        }
    }
}

// =======================
//  ĐĂNG NHẬP
// =======================
void SystemManager::handleLogin() {
    string username, password;

    while (true) {
        cout << "\n===== DANG NHAP =====\n";
        cout << "Username: ";
        getline(cin, username);
        cout << "Password: ";
        getline(cin, password);

        accountManager.loadFromFile(accountsFile);
        studentManager.loadFromFile(studentsFile); // đảm bảo dữ liệu mới nhất

        Account* user = accountManager.login(username, password);
        if (!user) {
            cout << "\nERROR: Sai tai khoan hoac mat khau!\n";
            cout << "1. Nhap lai tai khoan/mat khau\n";
            cout << "2. Quen mat khau\n";
            cout << "0. Quay lai menu chinh\n";
            cout << "Chon: ";

            int opt;
            cin >> opt;
            cin.ignore();

            if (opt == 1) {
                continue; // cho phép nhập lại
            } else if (opt == 2) {
                accountManager.forgotPassword();
                accountManager.saveToFile(accountsFile);
                continue;
            } else {
                return; // quay lại menu chính
            }
        }

        // Đăng nhập thành công
        cout << "Dang nhap thanh cong voi quyen: "
             << Account::AccounttoString(user->getType()) << endl;

        switch (user->getType()) {
            case AccountType::MANAGER:
                studentManager.managerMenu();
                studentManager.saveToFile(studentsFile);
                break;

            case AccountType::ADMIN:
                studentManager.adminMenu(accountManager);
                studentManager.saveToFile(studentsFile);
                accountManager.saveToFile(accountsFile);
                break;

            case AccountType::STUDENT:
                cout << "Xin chao sinh vien " << user->getUsername() << "!\n";
                studentManager.studentMenu(user->getID());
                break;

            default:
                cout << "ERROR: Quyen khong hop le.\n";
        }

        break; // sau khi xử lý xong đăng nhập, thoát vòng lặp
    }
}
