# Student Management System - C++ OOP Project

Dự án này là hệ thống quản lý sinh viên được xây dựng bằng ngôn ngữ **C++**, tập trung vào việc áp dụng các nguyên lý của **Lập trình hướng đối tượng (OOP)** và quản lý dữ liệu thông qua file **CSV**.

## Tính năng chính
- **Quản lý sinh viên:** Thêm, sửa, xóa và hiển thị danh sách sinh viên theo từng chuyên ngành (CNTT, English, Logistics).
- **Phân loại sinh viên:** Sử dụng tính thừa kế để quản lý các loại sinh viên khác nhau (`ITStudent`, `EStudent`,...).
- **Hệ thống tài khoản:** Quản lý đăng nhập và phân quyền người dùng (`AccountManager`).
- **Lưu trữ dữ liệu:** Tự động đọc và ghi dữ liệu ra các file `.csv`, đảm bảo dữ liệu không bị mất khi thoát chương trình.
- **Tìm kiếm & Sắp xếp:** Tìm kiếm sinh viên theo tên/mã số và sắp xếp danh sách theo điểm số hoặc bảng chữ cái.

## Công nghệ sử dụng
- **Ngôn ngữ:** C++ (phiên bản C++11 trở lên).
- **Thư viện tiêu chuẩn (STL):** Sử dụng `vector`, `string`, `fstream` để tối ưu hóa việc quản lý bộ nhớ và xử lý file.
- **Mô hình thiết kế:** Lập trình hướng đối tượng (Encapsulation, Inheritance, Polymorphism).
- **Công cụ:** VS Code, Git/GitHub.

## Cấu trúc nguồn (Source Code)
Dự án được tổ chức chặt chẽ theo từng lớp (Class):
- `Student`, `ITStudent`, `EStudent`: Các lớp thực thể quản lý thông tin sinh viên.
- `StudentManager`: Lớp điều khiển chính, xử lý các logic nghiệp vụ quản lý.
- `Account` & `AccountManager`: Hệ thống bảo mật và quản lý người dùng.
- `System`: Lớp khởi chạy và điều phối toàn bộ hệ thống.

