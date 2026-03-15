#include "LogStudent.h"
#include <iostream>
#include <iomanip>
using namespace std;

// ---------------- CONSTRUCTOR ----------------
LogisticsStudent::LogisticsStudent()
    : Student(), micro(0), macro(0), logistics(0), tc1(3), tc2(3), tc3(2) {}

// ---------------- NHẬP THÔNG TIN ----------------
void LogisticsStudent::input() {
    Student::input(); // nhập thông tin chung
    cout << "Nhap diem Kinh te vi mo: ";  cin >> micro;
    cout << "Nhap diem Kinh te vi mo: ";  cin >> macro;
    cout << "Nhap diem Quan ly Logistics: ";  cin >> logistics;
    cin.ignore();

    // Đồng bộ với lớp cha để lưu CSV
    setScores(micro, macro, logistics);
}

// ---------------- ĐỒNG BỘ ĐIỂM ----------------
void LogisticsStudent::setScores(double micro, double macro, double logistics) {
    this->micro = micro;
    this->macro = macro;
    this->logistics = logistics;

    // Nếu lớp cha cần lưu score1-3 để ghi file CSV
    Student::setScores(micro, macro, logistics);
}

// ---------------- TÍNH GPA ----------------
double LogisticsStudent::calcGPA() const {
    return (micro * tc1 + macro * tc2 + logistics * tc3) / (tc1 + tc2 + tc3);
}

// ---------------- HIỂN THỊ ----------------
void LogisticsStudent::display() const {
    Student::display();
    cout << "\nKhoa: Logistics"
         << " | GPA: " << fixed << setprecision(2) << calcGPA()
         << " | Hoc phi: " << fixed << setprecision(0) << calcTuitionFee() << " VND";
}

// ---------------- HỌC PHÍ ----------------
double LogisticsStudent::calcTuitionFee() const {
    double creditCost = 750000; // 750k / tín chỉ
    int totalCredits = tc1 + tc2 + tc3;
    return totalCredits * creditCost;
}
