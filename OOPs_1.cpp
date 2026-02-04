#include<iostream>
using namespace std;
#include<math.h>
#include<cstring>
// WAP A PROGRAM TO PERFORM URINARY OPERATOR OVERLOADING


/*class space
{
    int x,y,z;
    public:
    void getdata(int a,int b,int c);
    void display(void);
    void operator-();
    

};
void space::getdata(int a,int b,int c)
{
    x = a;
    y = b;
    z = c;
    
}
void space::display(void)
{
    cout<< x <<endl;
    cout<< y <<endl;
    cout<< z <<endl;

}
void space::operator-()
{
    x=-x;
    y=-y;
    z=-z;


}
int main()
{
    space s;
    s.getdata(10,-20,30);{
        cout<<"s:"<<endl;
    }
    s.display();
    -s;{
        cout<<"s"<<endl;
    }
    s.display();
    return 0;
}*/

//WAP TO PERFORM BINARY OPERATOR OVERLOADING 
/*
#include<iostream>
using namespace std;

class complex {
    float x; // real part
    float y; // imaginary part

public:
    // Default constructor
    complex() {}

    // Parameterized constructor
    complex(float real, float imag) {
        x = real;
        y = imag;
    }

    // Overload + operator
    complex operator +(complex c) {
        complex temp;
        temp.x = x + c.x;
        temp.y = y + c.y;
        return temp;
    }

    // Display function
    void display() {
        cout << x << " + j" << y << endl;
    }
};

int main() {
    complex c1(65.5, 65.2);
    complex c2(1.25, 65.2);
    complex c3 = c1 + c2;

    cout << "c1 = ";
    c1.display();

    cout << "c2 = ";
    c2.display();

    cout << "c3 = ";
    c3.display();

    return 0;
}
*/
// WAP of pointer
/*
int main()
{
    int a,*ptr1,*ptr2;
    ptr1=&a;
    ptr2=ptr1;
    cout<<"the adress of a::"<<ptr1<<endl;
    cout<<"the adress of ptr1::"<<ptr2<<endl;
    cout<<"after incrimenting the adress  value::"<<endl;
    ptr1+=2;
    cout<<"the adress of a::"<<ptr1<<endl;
    ptr2+=2;
    cout<<"the adress of ptr1::"<<ptr2<<endl;
    return 0;
}*/
//using arithmetic pointer in pointer
/*int main()
{
    int num[]={6,46,145,145,263,25};
    int *ptr;
    int i;
    cout<<"The array value are::"<<endl;
    for (i=0;i<6;i++)
    {
        cout<<num[i]<<endl;

    }
    //initialising the base address of string to ptr
    ptr=num;
    //printing of thre valur of array
    cout<<endl<<"value of ptr::"<<*ptr<<endl;
    ptr++;
    cout<<endl<<"value of ptr++::"<<*ptr<<endl;
    ptr--;
    cout<<"value of ptr--::"<<*ptr<<endl;
    ptr=ptr+2;
    cout<<"value of ptr::"<<endl;
    ptr=ptr-1;
    cout<<"value of ptr-1::"<<*ptr<<endl;
    ptr+=3;
    cout<<"value of ptr-3::"<<*ptr<<endl;
    ptr+=2;
    cout<<"value of ptr+=2::"<<*ptr<<endl;
    return 0;
}*/
/*
int main() {
    int num[50], i, n, *ptr;
    int sum = 0;

    cout << "Enter the number of elements in the array: ";
    cin >> n;

    cout << "Enter the elements of the array: " << endl;
    for (i = 0; i < n; i++) {
        cin >> num[i];
    }

    // initialize pointer
    ptr = num;

    // traverse array with pointer
    for (i = 0; i < n; i++) {
        if (*ptr % 2 == 0) {
            sum += *ptr;
        }
        ptr++;  // move pointer
    }

    cout << "The sum of even numbers in the array is: " << sum << endl;

    return 0;
}
*/
//using pointer with function
/*
typedef void(*funptr)(int,int);
void add(int i,int j)
{
    cout<<i<<"+"<<j<<"="<<i+j<<endl;
    
}
void  subtract(int i,int j)
{
    cout<<i<<"-"<<j<<"="<<i-j<<endl;

}
int main()
{
    funptr ptr;;
    ptr=&add;
    ptr(1,2);
    cout<<endl;
    ptr=&subtract;
    ptr(3,2);
    return 0;


}
*/
/*
class Student {
    int roll;
    string name;

public:
    // Constructor with same parameter names as member variables
    Student(int roll, string name) {
        this->roll = roll;       // 'this->roll' is member, 'roll' is argument
        this->name = name;
    }

    void show() {
        cout << "Name: " << this->name << endl;
        cout << "Roll: " << this->roll << endl;
    }
};

int main() {
    Student s1(101, "Kaushik");
    s1.show();

    return 0;
}

*/
/*
class employee 
{   protected:
        int Eno;
        string name[30];
        string desg[20];
};
class salary : public employee 
{
    protected:
        int basic, da, hra, pf, gross;
    int getdata()
    { 
        cout<<"Enter the following details::"<<endl;
        cout<<"Enter the employee number::"<<endl;
        cin>>Eno;   
        cout<<"Enter the employee name::"<<endl;
        cin>>name;
        cout<<"Enter the employee designation::"<<endl;
        cin>>desg;  
        cout<<"Enter the basic 54salary::"<<endl;
        cin>>basic; 
        cout<<"Enter the da::"<<endl;
        cin>>da;                
            
        cout<<"Enter the hra::"<<endl;
        cin>>hra;       
        cout<<"Enter the pf::"<<endl;
        cin>>pf;            
        cout<<"The gross salary is::"<<endl;
        gross = basic + da + hra - pf;  

    }
}  

#include <string>

// Class for Student
class Student {
    int roll;
    string name;
    float marks[5]; // marks in 5 subjects

public:
    // Input function
    void getData() {
        cout << "Enter roll number: ";
        cin >> roll;
        cin.ignore(); // ignore newline
        cout << "Enter name: ";
        getline(cin, name);

        cout << "Enter marks in 5 subjects: ";
        for(int i = 0; i < 5; i++)
            cin >> marks[i];
    }

    // Display function
    void display() {
        cout << "Roll: " << roll << ", Name: " << name << endl;
        cout << "Marks: ";
        for(int i = 0; i < 5; i++)
            cout << marks[i] << " ";
        cout << endl;
        cout << "Average: " << average() << endl;
    }

    // Function to calculate average
    float average() {
        float sum = 0;
        for(int i = 0; i < 5; i++)
            sum += marks[i];
        return sum / 5.0;
    }
};

// Function to sum even numbers in array using pointers
int sumEven(int *arr, int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        if(*(arr + i) % 2 == 0)
            sum += *(arr + i);
    }
    return sum;
}

// Main function
int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student students[n]; // array of objects

    // Input student data
    for(int i = 0; i < n; i++) {
        cout << "\n--- Student " << i+1 << " ---\n";
        students[i].getData();
    }

    // Display student data
    cout << "\n=== Student Details ===\n";
    for(int i = 0; i < n; i++)
        students[i].display();

    // Example pointer array
    int numbers[] = {12, 7, 5, 8, 10, 3};
    int size = sizeof(numbers)/sizeof(numbers[0]);

    cout << "\nNumbers array: ";
    for(int i = 0; i < size; i++)
        cout << numbers[i] << " ";
    cout << endl;

    int sum = sumEven(numbers, size);
    cout << "Sum of even numbers in array: " << sum << endl;

    return 0;
}
*/
int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    try {
        if (b == 0)
            throw b;    // error throw kar di
        cout << "Result: " << a / b << endl;
    }
    catch (int x) {     // catch block error ko handle karega
        cout << "Error! Division by zero not allowed." << endl;
    }

    cout << "Program continues normally..." << endl;
    return 0;
}
0