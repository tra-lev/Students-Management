#pragma once
#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    string id;
    string name;
    string gender;
    int birthYear;

    string parentName;
    string parentPhone;
    string email;

    // lưu điểm chung để CSV
    double score1, score2, score3;

public:
    Student();
    Student(string id, string name, string gender, int birthYear,
            string parentName = "", string parentPhone = "", string email = "");

    // Nhập - xuất thông tin
    virtual void input();
    virtual void display() const;

    // hàm ảo thuần túy
    virtual double calcGPA() const = 0;
    virtual string getFaculty() const = 0;

    // Hàm ghi CSV
    void setBasein4(string id, string name, string gender, int birthYear,
                     string parentName = "", string parentPhone = "", string email = "");

    void setScores(double s1, double s2, double s3); // lưu score1-3 cho CSV

    // Getters
    string getID() const { return id; }
    string getName() const { return name; }
    string getGender() const { return gender; }
    int getBirthYear() const { return birthYear; }
    string getParentName() const { return parentName; }
    string getParentPhone() const { return parentPhone; }
    string getEmail() const { return email; }
    double getScore1() const { return score1; }
    double getScore2() const { return score2; }
    double getScore3() const { return score3; }

    // Học phí
    virtual double calcTuitionFee() const { return 0; }
};
