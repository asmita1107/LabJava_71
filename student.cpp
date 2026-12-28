#include <iostream>
using namespace std;

class Student
{
public:
 int rollNo;
 string name;

 void getData()
  {
    cout << "Enter Roll No: ";
    cin >> rollNo;

    cout << "Enter Name: ";
    cin >> name;
  }

 void display()
  {
    cout << "\nRoll No: " << rollNo;
    cout << "\nName: " << name;
  }
};

int main()
{
  // Automatic object
  Student s1;
  s1.getData();

  // Manual (Dynamic) object
  Student *s2 = new Student;
  s2->getData();

  cout << "\nAutomatic Object:";
  s1.display();

  cout << "\n\nManual Object:";
  s2->display();

  delete s2;

  return 0;
}