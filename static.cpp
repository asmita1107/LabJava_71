#include <iostream>
using namespace std;

class Student
{
  int rollNo;
  string name;
  static int count;

public:

  void getdata()
  {
    cout << "Enter Roll No: ";
    cin >> rollNo;

    cout << "Enter Name: ";
    cin >> name;

    count++;
  }

  void display()
  {
    cout << "\nRoll No: " << rollNo;
    cout << "\nName: " << name;
  }

  static void showCount()

  {
    cout << "\nTotal Students: " << count;
  }
};

int Student::count = 0;

int main()
{
  Student s1,s2;

  s1.getdata();
  s2.getdata();

  cout << "\nStudent Details:";
  s1.display();
  s2.display();

  Student::showCount();

  return 0;
}