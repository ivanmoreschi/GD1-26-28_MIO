#include <string>
#include <iostream>

using namespace std;

class player {

    public: 
        std::string name;
        int health{};
        int attack{};
        int positionX{0};
        int positionY{0};

        player() = default;
        player(std::string Inname, int Inhealth, int Inattack);
        virtual ~player() = default;

        void insertname();
        void inserthealth();
        void insertattack();
        void printstats();

        void Move(int x, int y);
        void printposition();

};

player::player(std::string Inname, int Inhealth, int Inattack){
    name = Inname;
    health = Inhealth;
    attack = Inattack;
}

void player::insertname(){

    cout << "insert your name:";
    getline(std::cin >> std::ws, name);
}

void player::inserthealth(){
    cout << "insert your health: ";
    cin >> health;
}

void player::insertattack(){
    cout << "insert your attack: ";
    cin >> attack;
    cout << "\n";
}

void player::printstats(){

    cout << "Player Stats:\n";
    cout << "Name: " << name << "\n";
    cout << "health: " << health << "\n";
    cout << "Attack: " << attack << "\n";
    
}
void player::Move(int x, int y) {
    positionX = x;
    positionY = y;

    char input;
    cout << "Usa w/a/s/d per muoverti (q per uscire): ";
    cin >> input;

    while(input != 'q') {
        switch(input) {
            case 'w':
                positionY++;
                break;
            case 's':
                positionY--;
                break;
            case 'a':
                positionX--;
                break;
            case 'd':
                positionX++;
                break;
            default:
                cout << "Invalid input\n";
                break; 
        }
        
        printposition(); 
        
        cin >> input;    
    }
}


void player::printposition(){

    cout << "Player Position: (" << positionX << ", " << positionY << ")\n";

}   

int main() {
    player p[2]; 

    
    for(int i = 0; i < 2; i++) {
        cout << "\n--- stats both players " << i + 1 << " ---\n";
        p[i].insertname();
        p[i].inserthealth();
        p[i].insertattack();
        p[i].printstats();
    }

    
    p[0].Move(0, 0);

    return 0;
}
