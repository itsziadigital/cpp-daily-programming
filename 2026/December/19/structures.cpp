
#include<iostream>
using namespace std;

struct student {
    int id;
    char name[20];
    char fname[20];
    int age;
    char gender;
    char address[50];
};

void print(char arr[], int size) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == '\0')
            break;

        cout << arr[i];
    }
    cout << endl;
}

void input(student s[]) {
    for(int i = 0; i < 2; i++) {

        cout << "Enter ID: ";
        cin >> s[i].id;
        cin.ignore();

        cout << "Enter Name: ";
        cin.getline(s[i].name, 20);

        cout << "Enter Father Name: ";
        cin.getline(s[i].fname, 20);

        cout << "Enter Age: ";
        cin >> s[i].age;

        cout << "Enter Gender: ";
        cin >> s[i].gender;
        cin.ignore();

        cout << "Enter Address: ";
        cin.getline(s[i].address, 50);
    }
}

void output(student s[]) {
    for(int i = 0; i < 2; i++) {

        cout << "\nStudent " << i + 1 << endl;

        cout << s[i].id << endl;
        print(s[i].name, 20);
        print(s[i].fname, 20);
        cout << s[i].age << endl;
        cout << s[i].gender << endl;
        print(s[i].address, 50);
    }
}

int main() {
    student s[2];

    input(s);
    output(s);

    return 0;
}
