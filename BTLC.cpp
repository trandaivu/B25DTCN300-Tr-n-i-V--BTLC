#include <iostream>
#include <vector>
#include <string>

using namespace std;

/* ===== Interface ===== */
class Manager {
public:
    virtual void display() = 0;
    virtual void add() = 0;
    virtual void remove() = 0;
    virtual void update() = 0;
};

/* ===== ClassRoom ===== */
class ClassRoom {
private:
    string classId;
    string className;
    string major;
    string type;

public:
    string getId() {
        return classId;
    }

    void input() {
        cin.ignore();
        cout << "Ma lop: ";
        getline(cin, classId);
        cout << "Ten lop: ";
        getline(cin, className);
        cout << "Chuyen nganh: ";
        getline(cin, major);
        cout << "Loai (CNTT / Ngoai ngu): ";
        getline(cin, type);
    }

    void output() {
        cout << classId << " | "
             << className << " | "
             << major << " | "
             << type << endl;
    }
};

/* ===== ClassRoom Manager ===== */
class ClassRoomManager : public Manager {
private:
    vector<ClassRoom> classes;

public:
    void display() {
        if (classes.size() == 0) {
            cout << ">> Chua co lop hoc nao!\n";
            return;
        }

        cout << "\n--- DANH SACH LOP HOC ---\n";
        for (int i = 0; i < classes.size(); i++) {
            classes[i].output();
        }
    }

    void add() {
        ClassRoom c;
        c.input();
        classes.push_back(c);
        cout << ">> Them lop thanh cong!\n";
    }

    void remove() {
        string id;
        cout << "Nhap ma lop can xoa: ";
        cin >> id;

        for (int i = 0; i < classes.size(); i++) {
            if (classes[i].getId() == id) {
                classes.erase(classes.begin() + i);
                cout << ">> Xoa thanh cong!\n";
                return;
            }
        }
        cout << ">> Khong tim thay lop!\n";
    }

    void update() {
        string id;
        cout << "Nhap ma lop can sua: ";
        cin >> id;

        for (int i = 0; i < classes.size(); i++) {
            if (classes[i].getId() == id) {
                classes[i].input();
                cout << ">> Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << ">> Khong tim thay lop!\n";
    }
};

/* ===== Student ===== */
class Student {
private:
    string studentId;
    string name;
    string birth;
    string email;
    string phone;

public:
    string getId() {
        return studentId;
    }

    void input() {
        cin.ignore();
        cout << "Ma SV: ";
        getline(cin, studentId);
        cout << "Ten SV: ";
        getline(cin, name);
        cout << "Ngay sinh: ";
        getline(cin, birth);
        cout << "Email: ";
        getline(cin, email);
        cout << "So dien thoai: ";
        getline(cin, phone);
    }

    void output() {
        cout << studentId << " | "
             << name << " | "
             << birth << " | "
             << email << " | "
             << phone << endl;
    }
};

/* ===== Student Manager ===== */
class StudentManager : public Manager {
private:
    vector<Student> students;

public:
    void display() {
        if (students.size() == 0) {
            cout << ">> Chua co sinh vien!\n";
            return;
        }

        for (int i = 0; i < students.size(); i++) {
            students[i].output();
        }
    }

    void add() {
        Student s;
        s.input();
        students.push_back(s);
        cout << ">> Them sinh vien thanh cong!\n";
    }

    void remove() {
        string id;
        cout << "Nhap ma SV can xoa: ";
        cin >> id;

        for (int i = 0; i < students.size(); i++) {
            if (students[i].getId() == id) {
                students.erase(students.begin() + i);
                cout << ">> Xoa thanh cong!\n";
                return;
            }
        }
        cout << ">> Khong tim thay sinh vien!\n";
    }

    void update() {
        string id;
        cout << "Nhap ma SV can sua: ";
        cin >> id;

        for (int i = 0; i < students.size(); i++) {
            if (students[i].getId() == id) {
                students[i].input();
                cout << ">> Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << ">> Khong tim thay sinh vien!\n";
    }
};

/* ===== MENU CON ===== */
void subMenu(Manager *manager) {
    int choice;
    do {
        cout << "\n1. Hien thi\n";
        cout << "2. Them\n";
        cout << "3. Xoa\n";
        cout << "4. Cap nhat\n";
        cout << "0. Quay lai\n";
        cout << "Chon: ";
        cin >> choice;

        if (choice == 1) manager->display();
        else if (choice == 2) manager->add();
        else if (choice == 3) manager->remove();
        else if (choice == 4) manager->update();

    } while (choice != 0);
}

/* ===== MAIN ===== */
int main() {
    ClassRoomManager classManager;
    StudentManager studentManager;

    int choice;
    do {
        cout << "\n===== MENU CHINH =====\n";
        cout << "1. Quan ly lop hoc\n";
        cout << "2. Quan ly sinh vien\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> choice;

        if (choice == 1)
            subMenu(&classManager);
        else if (choice == 2)
            subMenu(&studentManager);

    } while (choice != 0);

    cout << ">> Ket thuc chuong trinh!\n";
    return 0;
}


