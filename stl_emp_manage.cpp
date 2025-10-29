#include <iostream>
#include<vector>
#include<algorithm>
#include<numeric>
#include<iterator>

using namespace std;

struct Employee {
    int id;
    string name;
    double salary;
};

void displayEmployee(const Employee& emp){
    cout << "ID: " << emp.id << " , Name: " << emp.name << " , Salray: $" << emp.salary << endl;
}


int main (){
    vector<Employee> employees = {
        {101 ,"Hitesh" , 100000} ,
        {102 ,"Mahesh" , 102180} ,
        {103 ,"Shafi" , 203400} ,
        {104 ,"Shafi" , 10540} ,
        {105 ,"Bob" , 9000} 
    };


    sort(employees.begin() , employees.end() , [](const Employee& e1 , const Employee e2){
        return e1.salary > e2.salary;
    });


    cout << "Employees sorted by salary -> Highest to lowest \n";
    for_each(employees.begin() , employees.end() , displayEmployee);

    vector <Employee> highEarners;

    copy_if(employees.begin() , employees.end() , back_inserter(highEarners) ,  [](const Employee& e){
        return e.salary > 100000;
    });

    cout << "Employees who are high earners -> Highest to lowest \n";
    for_each(highEarners.begin() , highEarners.end() , displayEmployee);

    double totalSalary = accumulate(employees.begin() , employees.end() , 0.0 , [](double sum , const Employee& e){
        return sum + e.salary;
    });


    double avaerageSalary = totalSalary / employees.size();

    auto highestPaid = max_element(employees.begin() , employees.end() , [](const Employee& e1 , const Employee& e2){
        return e1.salary < e2.salary;
    });


    return 0;
}