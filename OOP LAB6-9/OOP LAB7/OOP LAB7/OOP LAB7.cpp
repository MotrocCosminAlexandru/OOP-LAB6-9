#include<iostream>
#include<list>
#include<vector>
#include<string>
using namespace std;
//T7.1
class Group {
public:

    class Student {
    private:
        string value;
    public:
        Student(const string& val) : value(val) {}
        string getValue() const {
            return value;
        }
    };

private:
    string name; 
    vector<Student> Studentii;

public:
    
    Group(const string& name) : name(name) {}
    void addStudentii(const string& val) {
        Studentii.emplace_back(val);
    };
    void display() const{
        std::cout << "Group: " << name << '\n';
        for (const auto& obj : Studentii) {
            std::cout << "  Student: " << obj.getValue() << '\n';
        }
    }
};
int main()
{
    //T7.1
    std::vector<Group> Grup;

    Group Group1("Group1");
    Group1.addStudentii("Student1-1");
    Group1.addStudentii("Student1-2");

    Group Group2("Group2");
    Group2.addStudentii("Student2-1");

    Group Group3("Group3");
    Group3.addStudentii("Student3-1");
    Group3.addStudentii("Student3-2");
    Group3.addStudentii("Student3-3");

    
    Grup.push_back(Group1);
    Grup.push_back(Group2);
    Grup.push_back(Group3);
    for (const auto& in : Grup) {
        in.display();
    }
	
	return 0;
}
