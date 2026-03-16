#include <iostream>
using namespace std;

// Base Class
class Person
{
protected:
    string name, id, address, phoneNumber, email;

public:
    Person(string n, string i, string a, string p, string e)
    {
        name = n;
        id = i;
        address = a;
        phoneNumber = p;
        email = e;
    }

    virtual void displayInfo()
    {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Address: " << address << endl;
        cout << "Phone: " << phoneNumber << endl;
        cout << "Email: " << email << endl;
    }

    void updateInfo(string a, string p, string e)
    {
        address = a;
        phoneNumber = p;
        email = e;
    }
};



// Student Class
class Student : public Person
{
private:
    string coursesEnrolled;
    float GPA;
    int enrollmentYear;

public:
    Student(string n, string i, string a, string p, string e,
            string courses, float gpa, int year)
        : Person(n,i,a,p,e)
    {
        coursesEnrolled = courses;
        GPA = gpa;
        enrollmentYear = year;
    }

    void displayInfo()
    {
        Person::displayInfo();
        cout << "Courses: " << coursesEnrolled << endl;
        cout << "GPA: " << GPA << endl;
        cout << "Enrollment Year: " << enrollmentYear << endl;
    }
};



// Professor Class
class Professor : public Person
{
private:
    string department;
    string coursesTaught;
    double salary;

public:
    Professor(string n,string i,string a,string p,string e,
              string dept,string course,double sal)
        : Person(n,i,a,p,e)
    {
        department = dept;
        coursesTaught = course;
        salary = sal;
    }

    void displayInfo()
    {
        Person::displayInfo();
        cout << "Department: " << department << endl;
        cout << "Courses Taught: " << coursesTaught << endl;
        cout << "Salary: " << salary << endl;
    }
};



// Staff Class
class Staff : public Person
{
private:
    string department;
    string position;
    double salary;

public:
    Staff(string n,string i,string a,string p,string e,
          string dept,string pos,double sal)
        : Person(n,i,a,p,e)
    {
        department = dept;
        position = pos;
        salary = sal;
    }

    void displayInfo()
    {
        Person::displayInfo();
        cout << "Department: " << department << endl;
        cout << "Position: " << position << endl;
        cout << "Salary: " << salary << endl;
    }
};



// Course Class
class Course
{
private:
    string courseId, courseName, instructor, schedule;
    int credits;

public:
    Course(string id,string name,int c,string inst,string sch)
    {
        courseId = id;
        courseName = name;
        credits = c;
        instructor = inst;
        schedule = sch;
    }

    void registerStudent(string studentName)
    {
        cout << studentName << " registered in " << courseName << endl;
    }

    void calculateGrades(float marks)
    {
        if(marks >= 85)
            cout << "Grade: A\n";
        else if(marks >= 70)
            cout << "Grade: B\n";
        else if(marks >= 50)
            cout << "Grade: C\n";
        else
            cout << "Grade: F\n";
    }
};



// Main Function
int main()
{
    Student s("Ali","S101","Karachi","0300-111","ali@email.com",
              "OOP, DLD",3.5,2024);

    Professor p("Dr Ahmed","P201","Karachi","0311-222","ahmed@email.com",
                "Computer Science","OOP",150000);

    Staff st("Sara","ST301","Karachi","0322-333","sara@email.com",
             "Administration","Manager",80000);

    Course c("CS101","Object Oriented Programming",3,"Dr Ahmed","Mon-Wed");

    cout << "\nStudent Info\n";
    s.displayInfo();

    cout << "\nProfessor Info\n";
    p.displayInfo();

    cout << "\nStaff Info\n";
    st.displayInfo();

    cout << "\nCourse Registration\n";
    c.registerStudent("Ali");

    cout << "\nGrade Calculation\n";
    c.calculateGrades(82);

    return 0;
}
