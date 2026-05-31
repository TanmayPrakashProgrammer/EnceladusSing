#include<iostream>
#include<vector>
#include<string>
#include<random>
#include<windows.h>
#include<cstdlib>
//The Libraries::



const int BLACK = 0;
const int BLUE = 1;
const int GREEN = 2;
const int CYAN = 3;
const int RED = 4;
const int MAGENTA = 5;
const int YELLOW = 6;
const int LIGHT_GRAY = 7;

const int BRIGHT_BLUE = 9;
const int BRIGHT_GREEN = 10;
const int BRIGHT_CYAN = 11;
const int BRIGHT_RED = 12;
const int BRIGHT_MAGENTA = 13;
const int BRIGHT_YELLOW = 14;
const int WHITE = 15;
//The Colors Used;



int Random_Number_Generator(std::vector<std::string> Raag){
    std::random_device rd;
    std::mt19937 gen(rd());  // Mersenne Twister engine
    std::uniform_int_distribution<> dist(0, Raag.size() - 1);
    return dist(gen);
}

std::string Raag_Name_Gerator(int code){
    if(code == 0){
        return "YAMAN     ";
    }
    if(code == 1){
        return "BHUPALI   ";
    }
    if(code == 2){
        return "KAAFI     ";   
    }
    return "";
}

std::vector<std::string> Raag_genrate_by_code(int code){
    std::vector<std::string> Raag_Yaman = {
        "Ni",
        "Re",
        "Ga",
        "Ma_Teevra",
        "Dha",
        "Ni(upper ocatve)",
        "S(upper octave)",
        "Pa",
    };
     std::vector<std::string> Raag_Bhupali = {
        "Sa",
        "Re",
        "Ga",
        "Pa",
        "Dha",
        "Sa(upper octave)"
    };
    std::vector<std::string> Raag_Kaafi = {
        "Sa",
        "Re",
        "Ga (komal)",
        "Ma",
        "Pa",
        "Dha",
        "Ni (komal)",
        "Sa"
    };
    if(code = 0){
        return Raag_Yaman;
    }
    if(code = 1){
        return Raag_Bhupali;
    }
    if(code = 2){
        return Raag_Kaafi;
    }
    return {"LOL"};
}
void gameOn(int& raagcode, std::vector<float>& scorehistory,float& currentScore, int turns ){
    //declaring the parameters::
    
    std::vector<std::string> Raag = Raag_genrate_by_code(raagcode);
    int random_number_for_the_raag = Random_Number_Generator(Raag);
    char input;
    float tempscore = 0;
    for(int i = 0; i<turns; i++){
        system("cls");
    //Making the Game::
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(h, BRIGHT_CYAN);
    std::cout<<"Game Started------------------------------------------------------------------------------------------V1.0 \n";
    std::cout<<"Chose the Note Turns No.";
    SetConsoleTextAttribute(h, BRIGHT_RED);
    std::cout<<i+1;
    SetConsoleTextAttribute(h, BRIGHT_CYAN);
    std::cout<<" of ";
    SetConsoleTextAttribute(h, GREEN);
    std::cout<<turns;
    SetConsoleTextAttribute(h, BRIGHT_CYAN);
    std::cout<<""<<std::endl;
    std::cout<<""<<std::endl;
    std::cout<<""<<std::endl;
    std::cout<<""<<std::endl;
    std::cout<<" ______________________________________________________________________________"<<std::endl;
    std::cout<<"|                               HOW TO PLAY                                    | "<<std::endl;    
    std::cout<<"|______________________________________________________________________________|"<<std::endl;
    std::cout<<"|Rule 1  |Open the Piano/Harmonium/Guitar and play A Chord/Scale               |"<<std::endl;
    std::cout<<"|Rule 2  |The above note which are shown try to pitch it by hearing the scale  |"<<std::endl;
    std::cout<<"|Rule 3  |Now check by the instrument is it he note is correct or NOT          |"<<std::endl;
    std::cout<<"|Rule 4  |if it coorect type Y or y down below else type anythin or n/N        |"<<std::endl;
    std::cout<<"|Rule 5  |Do no Cheat the game try to make a good score                        |"<<std::endl;
    std::cout<<"|Rule 6  |The above also shown that which no. turn is there for anyalyzing     |"<<std::endl;
    std::cout<<"|Rule 7  | All the Best / Improve You Singing                                  |"<<std::endl;
    std::cout<<"|________|_____________________________________________________________________|"<<std::endl;
    std::cout<<"Your Note is :"<<Raag[Random_Number_Generator(Raag)]<<std::endl;
    std::cout<<"Type Y to yes \nType N to wrong\n"<<std::endl;
    SetConsoleTextAttribute(h, WHITE);
    std::cout<<"Your INPUTS::"<<std::endl;
    std::cin>>input;
    if(input == 'Y' || input == 'y'){
        tempscore+=1;
    }
    
    }
    currentScore = tempscore/float(turns)*100;
    scorehistory.push_back(currentScore);
    
}
void raagSelect(int& raagcode){
    system("cls");
    char data;
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(h, BRIGHT_MAGENTA);
    std::cout<<"Check the Total Number Of avialbe of Raags :"<<std::endl;
    std::cout<<"You can Change is Later too:"<<std::endl;
    std::cout<<""<<std::endl;
    std::cout<<""<<std::endl;
    std::cout<<""<<std::endl;
    std::cout<<" _______________________________________________________________"<<std::endl;
    std::cout<<"| Code |           Raag Name ;-)                                |"<<std::endl;
    std::cout<<"| _____|________________________________________________________|"<<std::endl;
    std::cout<<"|    0 |           Yaman                                        |"<<std::endl;
    std::cout<<"|    1 |           Bhupali                                      |"<<std::endl;
    std::cout<<"|    2 |           Kaafi                                        |"<<std::endl;
    std::cout<<"| _____|________________________________________________________|"<<std::endl;
    std::cout<<""<<std::endl;
    SetConsoleTextAttribute(h, WHITE);
    std::cout<<"Here Is You Input::";
    std::cin>>raagcode;

}
float AvgSCORE(std::vector<float> data){
    if(data.empty()){
        return 0; // Prevent division by zero
    }
    float Result = 0;
    for(float elements : data){
        Result+=elements;
    }
    return Result/data.size();
}

void TurnsSelect(int& turns){
    system("cls");
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(h, BRIGHT_MAGENTA);
    std::cout<<"Type here the Total Number Of Turns :"<<std::endl;
    SetConsoleTextAttribute(h, BRIGHT_RED);
    std::cout<<"You can Change is Later too:"<<std::endl;
    SetConsoleTextAttribute(h, WHITE);
    std::cout<<""<<std::endl;
    std::cin>>turns;
}
std::string Comment(float score){
    if(score>90){
        return "Bravo!                          ";
    }
    else if(score>75){
        return "Intermediate Average!           ";
    }
    else if(score>50){
        return "Average Peroformance            ";
    }
    else if(score>33){
        return "You Passes at Border            ";
    }
    else{
        return "Bad :_) Start Praticsing Today  ";
    }
    return "";
}
void MyAttempts(std::vector<float> DataPack){
    system("cls");
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(h, BRIGHT_GREEN);
    std::cout<<"This is You Dash Board System_________________________________!\n\n\n\n\n"<<std::endl;
    
    std::cout<<" ________________________________________________________________________"<<std::endl;
    std::cout<<"|Atempt No.|         Score    |   Result                                 |"<<std::endl;
    std::cout<<"|__________|__________________|__________________________________________|"<<std::endl;
    for(int i = 0; i<DataPack.size(); i++){
        if(DataPack[i]>99){
            std::cout<<"| "<<i+1<<"        |           "<<int(DataPack[i])<<"    |   "<<Comment(DataPack[i])<<"       |"<<std::endl;
        }
        else if(DataPack[i]<10){
            std::cout<<"| "<<i+1<<"        |             "<<int(DataPack[i])<<"    |   "<<Comment(DataPack[i])<<"       |"<<std::endl;
        }
        else{
        std::cout<<"| "<<i+1<<"        |            "<<int(DataPack[i])<<"    |   "<<Comment(DataPack[i])<<"       |"<<std::endl;
        }
}
    std::cout<<"|__________|__________________|__________________________________________|"<<std::endl;
    int k=0;
    for(float j : DataPack){
        if(j>k){
            k=j;
        }
    }
    char any;
    SetConsoleTextAttribute(h, BRIGHT_RED);

    std::cout<<"Your Average SCORE:"<<AvgSCORE(DataPack)<<std::endl;
    std::cout<<"Your Highest SCORE:"<<k<<std::endl;
    SetConsoleTextAttribute(h, WHITE);
    std::cout<<"Type anything and enter to continue:";
    std::cin>>any;
}



int main(){
    //Gloabl Raags::
    


    //Some Of the Global Variables::
    int Raag_Code = 0; //Raag Code default to Yaman
    float Current_Score = 0; //Before the GameStart
    std::vector<float> ScoreHistory; //Store the Every Average Score with them
    int turns = 6; //This is by Default Turns and If user want to change so He Can
    float AvgScore=AvgSCORE(ScoreHistory); //This is the Average Score updating in Every Refreshments::

    bool Run = true; //This is the Running Operator Which decided when to run and when to stop:
    std::string UserInput; //This Deciedes the Menu Driven Programs
    //The Loop Iniates::
    while(Run){
        system("cls");
        HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
        SetConsoleTextAttribute(h, BRIGHT_GREEN);
        std::cout<<"Welcome to Echo------------------------------------------------------------------------------------------V1.0";
        std::cout<<""<<std::endl;
        std::cout<<""<<std::endl;
        std::cout<<""<<std::endl;
        std::cout<<""<<std::endl;


        std::cout<<""<<std::endl;

        SetConsoleTextAttribute(h, BRIGHT_YELLOW);
        std::cout<<"Game Settings:"<<std::endl;
        std::cout<<" ____________________________________"<<std::endl;
        std::cout<<"|         Raag-"<<Raag_Name_Gerator(Raag_Code)<<"            |"<<std::endl;
        std::cout<<"|         Turns-"<<turns<<"                    |"<<std::endl;
        std::cout<<"|____________________________________|\n\n"<<std::endl;
        std::cout<<""<<std::endl;
        std::cout<<""<<std::endl;
        SetConsoleTextAttribute(h, GREEN);
        std::cout<<"Type A to run the Game:"<<std::endl;
        std::cout<<"Type B to run the Raag Select:"<<std::endl;
        std::cout<<"Type C to No. of Turns:"<<std::endl;
        std::cout<<"Type D to View My attempts:"<<std::endl;
        std::cout<<"Type exit to Close the Games:"<<std::endl;
        std::cout<<""<<std::endl;
        std::cout<<""<<std::endl;
        std::cout<<""<<std::endl;
        std::cout<<""<<std::endl;
        std::cout<<""<<std::endl;
        SetConsoleTextAttribute(h, BRIGHT_RED);
        std::cout<<"Here Is Your Last    Score::"<<Current_Score<<std::endl;
        std::cout<<"Here Is Your Average Score::"<<AvgSCORE(ScoreHistory)<<std::endl;
        std::cout<<""<<std::endl;
        std::cout<<""<<std::endl;
        SetConsoleTextAttribute(h, WHITE);
        std::cout<<"Here Is You Input::";


        std::cin>>UserInput;

        




        //Here is the IF-ELSE ladders::
        if(UserInput == "exit" || UserInput == "EXIT"){
            Run = false;
        }
        if(UserInput == "A"){
            gameOn(Raag_Code,ScoreHistory,Current_Score,turns);
        }
        if(UserInput == "B"){
            raagSelect(Raag_Code);
        }
        if(UserInput == "C"){
            TurnsSelect(turns);
        }
        if(UserInput == "D"){
            MyAttempts(ScoreHistory);
        }
    }
    return EXIT_SUCCESS;
}