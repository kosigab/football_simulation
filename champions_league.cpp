#include <iostream>
#include <vector>
#include <string>
#include <random>
#include <math.h>
using namespace std;

class Team
{
    public:
    string fullname;
    string shortname;
    int attack;
    int defense;
    double strength;
    double form;
    int round;

    Team(string _fullname = "undefined", string _shortname = "undefined", int _attack = 50, int _defense = 50)
    {
        fullname = _fullname;
        shortname = _shortname;
        attack = _attack;
        defense = _defense;
        strength = (_attack + _defense) / 20.0;// Calculate strength as the average of attack and defense divided by 20
        form = 0.5;// Initialize form as a random value between 0 and 1
        round = 0;// Initialize round as 0
    }
};

void simulateMatch(Team &team1, Team &team2)
{
    double team1Strength = team1.attack;
    double team2Strength = team2.attack;

    double home_strengthFactor = team1Strength / 70;
    double away_strengthFactor = team2Strength / 70;

    vector<double> homeScoreProbabilities = {20, 30, 20, 10, 5, 0.5, 0.1, 0.1};
    vector<double> awayScoreProbabilities = {60, 20, 10, 5, 1, 0.5, 0.1, 0.1};

    for (int i = 0; i < homeScoreProbabilities.size(); i++)
    {
        homeScoreProbabilities[i] = homeScoreProbabilities[i] * pow(home_strengthFactor, i);
    }

    for (int i = 0; i < awayScoreProbabilities.size(); i++)
    {
        awayScoreProbabilities[i] = awayScoreProbabilities[i] * pow(away_strengthFactor, i);
    }

    random_device rd1;// Obtain a random number from hardware
    mt19937 gen(rd1());// Seed the generator
    random_device rd2;// Obtain a random number from hardware
    mt19937 gen2(rd2());// Seed the generator

     discrete_distribution<> homeScore( homeScoreProbabilities.begin(), homeScoreProbabilities.end());

     discrete_distribution<> awayScore( awayScoreProbabilities.begin(), awayScoreProbabilities.end());
     
     cout << team1.fullname << " vs " << team2.fullname << endl;
     cout << "Score: " << homeScore(gen) << " - " << awayScore(gen2) << endl;

     cout << "home goal odds: ";
     for (int i = 0; i < homeScoreProbabilities.size(); i++)
     {
         cout << homeScoreProbabilities[i] << " ";
     }
        cout << endl;
        cout << "away goal odds: ";
     for (int i = 0; i < awayScoreProbabilities.size(); i++)
     {
         cout << awayScoreProbabilities[i] << " ";
     }
        cout << endl;
        
   
}

vector<Team> teams;
vector<Team> englishTeams;
vector<Team> spanishTeams;
vector<Team> germanTeams;
vector<Team> italianTeams;
vector<Team> frenchTeams;
vector<Team> portugueseTeams;
vector<Team> dutchTeams;
vector<Team> turkishTeams;
vector<Team> otherTeams;


int main()
{
   // England
Team arsenal("Arsenal", "ARS", 88, 88);
Team astonvilla("Aston Villa", "AVL", 82, 78);
Team liverpool("Liverpool", "LIV", 89, 84);
Team mancity("Manchester City", "MCI", 90, 85);
Team manutd("Manchester United", "MUN", 80, 77);
englishTeams.push_back(arsenal);
englishTeams.push_back(astonvilla);
englishTeams.push_back(liverpool);
englishTeams.push_back(mancity);
englishTeams.push_back(manutd);
    
// Spain
Team barcelona("Barcelona", "BAR", 92, 80);
Team realmadrid("Real Madrid", "RMA", 92, 86);
Team atletico("Atletico Madrid", "ATM", 82, 87);
Team realbetis("Real Betis", "BET", 76, 75);
Team villarreal("Villarreal", "VIL", 81, 74);
spanishTeams.push_back(barcelona);
spanishTeams.push_back(realmadrid);
spanishTeams.push_back(atletico);
spanishTeams.push_back(realbetis);
spanishTeams.push_back(villarreal);

// Germany
Team bayern("Bayern Munich", "BAY", 92, 83);
Team dortmund("Borussia Dortmund", "BVB", 83, 77);
Team rbleipzig("RB Leipzig", "RBL", 81, 78);
Team stuttgart("VfB Stuttgart", "VFB", 80, 75);
germanTeams.push_back(bayern);
germanTeams.push_back(dortmund);
germanTeams.push_back(rbleipzig);
germanTeams.push_back(stuttgart);

// Italy
Team inter("Inter Milan", "INT", 87, 89);
Team roma("Roma", "ROM", 78, 82);
Team napoli("Napoli", "NAP", 84, 85);
Team como("Como", "COM", 75, 73);
italianTeams.push_back(inter);
italianTeams.push_back(roma);
italianTeams.push_back(napoli);
italianTeams.push_back(como);

// France
Team psg("Paris Saint-Germain", "PSG", 100, 85);
Team lille("Lille", "LIL", 77, 79);
frenchTeams.push_back(psg);
frenchTeams.push_back(lille);

// Portugal
Team sporting("Sporting CP", "SCP", 83, 79);
Team porto("FC Porto", "POR", 79, 81);
portugueseTeams.push_back(sporting);
portugueseTeams.push_back(porto);

// Netherlands
Team psv("PSV Eindhoven", "PSV", 84, 74);
Team feyenoord("Feyenoord", "FEY", 80, 75);
dutchTeams.push_back(psv);
dutchTeams.push_back(feyenoord);

// Turkey
Team fenerbahce("Fenerbahce", "FEN", 80, 75);
Team galatasaray("Galatasaray", "GAL", 83, 74);
turkishTeams.push_back(fenerbahce);
turkishTeams.push_back(galatasaray);

// Other leagues
Team clubbrugge("Club Brugge", "BRU", 40, 40);
Team bodoglimt("Bodo/Glimt", "BOD", 78, 70);
Team shakhtar("Shakhtar Donetsk", "SHA", 75, 71);
Team slaviaprague("Slavia Prague", "SLA", 74, 76);
Team slovan("Slovan Bratislava", "SLO", 66, 65);
Team aekathens("AEK Athens", "AEK", 73, 74);
otherTeams.push_back(clubbrugge);
otherTeams.push_back(bodoglimt);
otherTeams.push_back(shakhtar);
otherTeams.push_back(slaviaprague);
otherTeams.push_back(slovan);
otherTeams.push_back(aekathens);


for (int i = englishTeams.size() - 1; i >= 0; i--)
{
    teams.push_back(englishTeams[i]);
}
for (int i = spanishTeams.size() - 1; i >= 0; i--)
{
    teams.push_back(spanishTeams[i]);
}
for (int i = germanTeams.size() - 1; i >= 0; i--)
{
    teams.push_back(germanTeams[i]);
}
for (int i = italianTeams.size() - 1; i >= 0; i--)
{
    teams.push_back(italianTeams[i]);
}
for (int i = frenchTeams.size() - 1; i >= 0; i--)
{
    teams.push_back(frenchTeams[i]);
}
for (int i = portugueseTeams.size() - 1; i >= 0; i--)
{
    teams.push_back(portugueseTeams[i]);
}
for (int i = dutchTeams.size() - 1; i >= 0; i--)
{
    teams.push_back(dutchTeams[i]);
}
for (int i = turkishTeams.size() - 1; i >= 0; i--)
{
    teams.push_back(turkishTeams[i]);
}
for (int i = otherTeams.size() - 1; i >= 0; i--)
{
    teams.push_back(otherTeams[i]);
}

    simulateMatch(psg, clubbrugge);
    
}

