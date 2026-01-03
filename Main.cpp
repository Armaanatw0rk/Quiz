#include<iostream>
#include<unistd.h>
#include<sys/select.h> //we cannot use conio.h on macos so we used sys/select.h
#include<string>
using namespace std;
bool waitforinput(int seconds)
{
    fd_set inputset;
    timeval timeLimit;
    FD_ZERO(&inputset);    //clear the set
    FD_SET(0,&inputset);   //add standard input set
    timeLimit.tv_sec = seconds;  //set seconds to wait
    timeLimit.tv_usec = 0;
    int result = select(1, &inputset,NULL,NULL,&timeLimit); // wait for input or timeout
    return result > 0;
} 
int main ()
{
    string name;
    int age, score=0;
    char ans;

    cout<<"Welcome to the C++ quiz game"<< endl;
    cout<<"Enter your name: ";
    getline(cin,name);
    cout<<"Enter your age: ";
    cin>>age;
    cout<<"\nHello "<<name <<"!"<< endl <<"Let's began our quiz game" <<endl <<endl;

    cout<<"What is the correct syntax to print \"Hello World\" in c++: " <<endl;
    cout<<"a) print(\"Hello World\"); " <<endl;
    cout<<"b) console.log(\"Hello World\") " <<endl;
    cout<<"c) printf(\"Hello World\") " <<endl;
    cout<<"d) cout<<\"Hello World\" "<<endl;

    if(waitforinput(10))
    {
        cin>>ans;
        if(ans=='d')
            score++;
    }
    else
    {
        cout<<"\n\nTime\'s up!\n\n";
    }

    cout<<endl;
    cout<<"What is the correct way to declare a variable in c++: " <<endl;
    cout<<"a) int a,b; " <<endl;
    cout<<"b) var num = 5 " <<endl;
    cout<<"c) let name= \"ALI\" " <<endl;
    cout<<"d) num = int 5 "<<endl;

    if(waitforinput(10))
    {
        cin>>ans;
        if(ans=='a')
            score++;
    }
    else
    {
        cout<<"\n\nTime\'s up!\n\n";
    }
    
    cout<<endl;
    cout<<"What is the use of using namespace std; in c++: " <<endl;
    cout<<"a) It defines a new class. " <<endl;
    cout<<"b) It imports standard c++ functions. " <<endl;
    cout<<"c) It allows to use functions without prefixing with std::. " <<endl;
    cout<<"d) It creates a new namespace. "<<endl;

    if(waitforinput(10))
    {
        cin>>ans;
        if(ans=='c')
            score++;
    }
    else
    {
        cout<<"\n\nTime\'s up!\n\n";
    }

    cout<<endl;
    cout<<"Which loop is guaranteed to run atleast one time:" <<endl;
    cout<<"a) for loop " <<endl;
    cout<<"b) while loop " <<endl;
    cout<<"c) do while loop " <<endl;
    cout<<"d) None of these "<<endl;

    if(waitforinput(10))
    {
        cin>>ans;
        if(ans=='c')
            score++;
    }
    else
    {
        cout<<"\n\nTime\'s up!\n\n";
    }

    cout<<endl;
    cout<<"Which header file is needed to use functions cout and cin in c++." <<endl;
    cout<<"a) stdio.h " <<endl;
    cout<<"b) iostream " <<endl;
    cout<<"c) conio.h " <<endl;
    cout<<"d) stream.io "<<endl;

    if(waitforinput(10))
    {
        cin>>ans;
        if(ans=='b')
            score++;
    }
    else
    {
        cout<<"\n\nTime\'s up!\n\n";
    }

    cout << endl;

    cout<<"Your score is: "<<score <<endl;

    if (score == 5)
        cout<<"You got A Grade,Keep it up";
    else if(score == 4)
        cout<<"You got B Grade,Nice";
    else if(score == 3)
        cout<<"You got C Grade,Nice but improve yourself";
    else if(score == 2)
        cout<<"You got D Grade,Satisfactory";
    else if(score <=1)
        cout<<"You got F Grade,Better luck next time";
}
