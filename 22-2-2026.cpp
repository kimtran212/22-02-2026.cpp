
#include<iostream>
#include<string>
#include<cctype>
using namespace std;
string lower_case(string s){

    for(int i=0;i<s.length();i++){
        s[i]=tolower(s[i]);
    }
    return s;
}
void nameandscore_list(string name[6],double score[6],int current_student){
    cout<<"____Name_And_Score_List____\n";
    for(int i=0;i<current_student;i++){
    cout<<i+1<<name[i]<<"-"<<score[i]<<"\n";
}
}
void student_adding(string name[6],double score[6],int &current_student){
    if(current_student<6){
         nameandscore_list(name, score,current_student);
    cout<<"Enter new student's name at here:\n";
    cin.ignore();
    getline(cin,name[current_student]);
    cout<<"Enter new student's score at here:\n";
    cin>>score[current_student];
    current_student++;
nameandscore_list(name,score,current_student);
}
else{
    cout<<"The score system is fulling now, please remove some students to continue!";
}
}
void student_searching(string name[6],double score[6],int current_student){
    string keyword;
    string n;
    
    cout<<"Enter student's name what you want to search at here: \n";
    cin.ignore();
    getline(cin,n);
    keyword=lower_case(n);
    bool found=false;
    for(int i=0;i<current_student;i++){
        string n_low=lower_case(name[i]);
        if (n_low.find(keyword)!=string::npos){
            cout<<"Here is all the suitable results:\n"<<i+1<<name[i]<<"-"<<score[i]<<"\n";
            found=true;
        }
    }
        if(!found){
            cout<<"There aren't any suitable results, please try then\n";
            return;
        }
    
    }
    
void student_deleting( string name[6],double score[6],int &current_student){
    int index;
    int realindex=index-1;
    nameandscore_list(name,score,current_student);
    cout<<"Enter the index of student which you want to remove at here: \n";
    cin>>index;
    if (index>current_student||index<=0){
        cout<<"Invalid index";
        return;
    }
    else{
        for(int i=realindex;i<current_student-1;i++){
            name[i]=name[i+1];
            score[i]=score[i+1];
        } current_student--
}
}
double score_statistic(double score[6], int &current_student){
    double s=0;
    for(int i=0;i<current_student;i++){
        s+=score[i];
    }
    cout<<"Averange grades of entire class is "<<s/current_student<<"/10";
    s=s/current_student;
    return s;
}
int main(){
    double score[6]{10,10,10,9};
    string name[6]{"Bae Suzy","Ahn Keonho","Cha Mu Hee", "James"};
    int current_student=4;
    int c;
    cout<<"____WELCOME_TO_MINI_SCORE_SYSTEM____\n";
    cout<<"_____Teacher's version_____\n";
    cout<<"WHAT CAN I HELP YOU TODAY?\n1.View currently name and score list\n2.Add more student\n3.Search student's score\n4.Remove some student\n5.View the average grades of the entire class\n6.Exit\n";
    while(true){
    cout<<"Type your choice at here:\n";
    cin>>c;
    if(c<1||c>6){
        cout<<"Choice error,please try again!\n";
    }
    else if(c==1){
    nameandscore_list(name, score,current_student);
    }
    else if(c==2){
        student_adding(name, score,current_student);
    }
   else if(c==3){
       student_searching( name,score,current_student);  
}
else if(c==4){
       student_deleting( name, score,current_student);
}
else if(c==5){
        score_statistic( score,current_student);
}
else if(c==6){
    cout<<"Goodbye, i suppose i can support you next time!";
        break;
}
}
    return 0;
}
 