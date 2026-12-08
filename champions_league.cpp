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

unordered_map<string, Team> teams;


int main()
{
   // England
Team arsenal("Arsenal", "ARS", 88, 88);
teams.emplace("ARS", arsenal);
Team astonvilla("Aston Villa", "AVL", 82, 78);
teams.emplace("AVL", astonvilla);
Team liverpool("Liverpool", "LIV", 89, 84);
teams.emplace("LIV", liverpool);
Team mancity("Manchester City", "MCI", 90, 85);
teams.emplace("MCI", mancity);
Team manutd("Manchester United", "MUN", 80, 77);
teams.emplace("MUN", manutd);

// Spain
Team barcelona("Barcelona", "BAR", 92, 80);
teams.emplace("BAR", barcelona);
Team realmadrid("Real Madrid", "RMA", 92, 86);
teams.emplace("RMA", realmadrid);
Team atletico("Atletico Madrid", "ATM", 82, 87);
teams.emplace("ATM", atletico);
Team realbetis("Real Betis", "BET", 76, 75);
teams.emplace("BET", realbetis);
Team villarreal("Villarreal", "VIL", 81, 74);
teams.emplace("VIL", villarreal);

// Germany
Team bayern("Bayern Munich", "BAY", 92, 83);
teams.emplace("BAY", bayern);
Team dortmund("Borussia Dortmund", "BVB", 83, 77);
teams.emplace("BVB", dortmund);
Team rbleipzig("RB Leipzig", "RBL", 81, 78);
teams.emplace("RBL", rbleipzig);
Team stuttgart("VfB Stuttgart", "VFB", 80, 75);
teams.emplace("VFB", stuttgart);

// Italy
Team inter("Inter Milan", "INT", 87, 89);
teams.emplace("INT", inter);
Team roma("Roma", "ROM", 78, 82);
teams.emplace("ROM", roma);
Team napoli("Napoli", "NAP", 84, 85);
teams.emplace("NAP", napoli);
Team como("Como", "COM", 75, 73);
teams.emplace("COM", como);

// France
Team psg("Paris Saint-Germain", "PSG", 93, 85);
teams.emplace("PSG", psg);
Team lille("Lille", "LIL", 77, 79);
teams.emplace("LIL", lille);

// Portugal
Team sporting("Sporting CP", "SCP", 83, 79);
teams.emplace("SCP", sporting);
Team porto("FC Porto", "POR", 79, 81);
teams.emplace("POR", porto);

// Netherlands
Team psv("PSV Eindhoven", "PSV", 84, 74);
teams.emplace("PSV", psv);
Team feyenoord("Feyenoord", "FEY", 80, 75);
teams.emplace("FEY", feyenoord);

// Turkey
Team fenerbahce("Fenerbahce", "FEN", 80, 75);
teams.emplace("FEN", fenerbahce);
Team galatasaray("Galatasaray", "GAL", 83, 74);
teams.emplace("GAL", galatasaray);

// Other leagues
Team clubbrugge("Club Brugge", "BRU", 77, 76);
teams.emplace("BRU", clubbrugge);
Team bodoglimt("Bodo/Glimt", "BOD", 78, 70);
teams.emplace("BOD", bodoglimt);
Team shakhtar("Shakhtar Donetsk", "SHA", 75, 71);
teams.emplace("SHA", shakhtar);
Team slaviaprague("Slavia Prague", "SLA", 74, 76);
teams.emplace("SLA", slaviaprague);
Team slovan("Slovan Bratislava", "SLO", 66, 65);
teams.emplace("SLO", slovan);
Team aekathens("AEK Athens", "AEK", 73, 74);
teams.emplace("AEK", aekathens);

    cout << "Enter the number of teams: \n";
    
}

