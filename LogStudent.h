#pragma once
#include "Student.h"
#include <iostream>

/*
📝 SINH VIÊN KHOA LOGISTICS
---------------------------
- Gồm 3 môn: Kinh tế vi mô, Kinh tế vĩ mô, Quản lý Logistics
*/

class LogisticsStudent : public Student {
private:
    double micro, macro, logistics;
    int tc1, tc2, tc3; // tín chỉ từng môn

public:
    LogisticsStudent();

    void input() override;
    void display() const override;
    double calcGPA() const override;
    string getFaculty() const override { return "Logistics"; }

    void setScores(double micro, double macro, double logistics);

    double calcTuitionFee() const; // tính học phí
};
