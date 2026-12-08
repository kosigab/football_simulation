#include <iostream>
#include <vector>
#include <string>
#include <random>
#include <unordered_map>
using namespace std;

class Team
{
    public:
    string fullname;
    string shortname;
    int attack;
    int defense;
    double strength;

    Team(string _fullname = "undefined", string _shortname = "undefined", int _attack = 50, int _defense = 50)
    {
        fullname = _fullname;
        shortname = _shortname;
        attack = _attack;
        defense = _defense;
        strength = (_attack + _defense) / 20;
    }
};

vector<Team> teams;


int main()
{
   // England
Team arsenal("Arsenal", "ARS", 88, 88);
Team astonvilla("Aston Villa", "AVL", 82, 78);
Team liverpool("Liverpool", "LIV", 89, 84);
Team mancity("Manchester City", "MCI", 90, 85);
Team manutd("Manchester United", "MUN", 80, 77);

// Spain
Team barcelona("Barcelona", "BAR", 92, 80);
Team realmadrid("Real Madrid", "RMA", 92, 86);
Team atletico("Atletico Madrid", "ATM", 82, 87);
Team realbetis("Real Betis", "BET", 76, 75);
Team villarreal("Villarreal", "VIL", 81, 74);

// Germany
Team bayern("Bayern Munich", "BAY", 92, 83);
Team dortmund("Borussia Dortmund", "BVB", 83, 77);
Team rbleipzig("RB Leipzig", "RBL", 81, 78);
Team stuttgart("VfB Stuttgart", "VFB", 80, 75);

// Italy
Team inter("Inter Milan", "INT", 87, 89);
Team roma("Roma", "ROM", 78, 82);
Team napoli("Napoli", "NAP", 84, 85);
Team como("Como", "COM", 75, 73);

// France
Team psg("Paris Saint-Germain", "PSG", 93, 85);
Team lille("Lille", "LIL", 77, 79);

// Portugal
Team sporting("Sporting CP", "SCP", 83, 79);
Team porto("FC Porto", "POR", 79, 81);

// Netherlands
Team psv("PSV Eindhoven", "PSV", 84, 74);
Team feyenoord("Feyenoord", "FEY", 80, 75);

// Turkey
Team fenerbahce("Fenerbahce", "FEN", 80, 75);
Team galatasaray("Galatasaray", "GAL", 83, 74);

// Other leagues
Team clubbrugge("Club Brugge", "BRU", 77, 76);
Team bodoglimt("Bodo/Glimt", "BOD", 78, 70);
Team shakhtar("Shakhtar Donetsk", "SHA", 75, 71);
Team slaviaprague("Slavia Prague", "SLA", 74, 76);
Team slovan("Slovan Bratislava", "SLO", 66, 65);
Team aekathens("AEK Athens", "AEK", 73, 74);
    
    cout << "Enter the number of teams: \n";
    
}

