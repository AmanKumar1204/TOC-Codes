#include <iostream>
#include <string>
using namespace std;

// ========== FA1: Accepts strings ending with 'a' ==========
void FA1_state1(string w, int i, bool &accepted);
void FA1_state2(string w, int i, bool &accepted);

void FA1_state1(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = false;
        return;
    }
    if (w[i] == 'a')
    {
        FA1_state2(w, i + 1, accepted);
    }
    else if (w[i] == 'b')
    {
        FA1_state1(w, i + 1, accepted);
    }
}

void FA1_state2(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = true;
        return;
    }
    if (w[i] == 'a')
    {
        FA1_state2(w, i + 1, accepted);
    }
    else if (w[i] == 'b')
    {
        FA1_state1(w, i + 1, accepted);
    }
}

bool checkFA1(string w)
{
    if (w.empty())
        return false;
    bool accepted = false;
    FA1_state1(w, 0, accepted);
    return accepted;
}

// ========== FA2: Accepts strings starting with 'b' ==========
void FA2_state1(string w, int i, bool &accepted);
void FA2_state2(string w, int i, bool &accepted);
void FA2_state3(string w, int i, bool &accepted);

void FA2_state1(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = false;
        return;
    }
    if (w[i] == 'b')
    {
        FA2_state2(w, i + 1, accepted);
    }
    else if (w[i] == 'a')
    {
        FA2_state3(w, i + 1, accepted);
    }
}

void FA2_state2(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = true;
        return;
    }
    if (w[i] == 'a' || w[i] == 'b')
    {
        FA2_state2(w, i + 1, accepted);
    }
}

void FA2_state3(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = false;
        return;
    }
    if (w[i] == 'a' || w[i] == 'b')
    {
        FA2_state3(w, i + 1, accepted);
    }
}

bool checkFA2(string w)
{
    if (w.empty())
        return false;
    bool accepted = false;
    FA2_state1(w, 0, accepted);
    return accepted;
}

// ========== Union FA ==========
void Union_state1(string w, int i, bool &accepted);
void Union_state2(string w, int i, bool &accepted);
void Union_state3(string w, int i, bool &accepted);
void Union_state4(string w, int i, bool &accepted);

void Union_state1(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = false;
        return;
    }
    if (w[i] == 'a')
    {
        Union_state2(w, i + 1, accepted);
    }
    else if (w[i] == 'b')
    {
        Union_state3(w, i + 1, accepted);
    }
}

void Union_state2(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = true; // ends with 'a'
        return;
    }
    if (w[i] == 'a')
    {
        Union_state2(w, i + 1, accepted);
    }
    else if (w[i] == 'b')
    {
        Union_state4(w, i + 1, accepted);
    }
}

void Union_state3(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = true; // starts with 'b'
        return;
    }
    if (w[i] == 'a')
    {
        Union_state4(w, i + 1, accepted);
    }
    else if (w[i] == 'b')
    {
        Union_state3(w, i + 1, accepted);
    }
}

void Union_state4(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = true; // starts with 'b'
        return;
    }
    if (w[i] == 'a')
    {
        Union_state2(w, i + 1, accepted);
    }
    else if (w[i] == 'b')
    {
        Union_state3(w, i + 1, accepted);
    }
}

bool checkUnion(string w)
{
    if (w.empty())
        return false;
    bool accepted = false;
    Union_state1(w, 0, accepted);
    return accepted;
}

// ========== Intersection FA ==========
void Inter_state1(string w, int i, bool &accepted);
void Inter_state2(string w, int i, bool &accepted);
void Inter_state3(string w, int i, bool &accepted);
void Inter_state4(string w, int i, bool &accepted);

void Inter_state1(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = false;
        return;
    }
    if (w[i] == 'a')
    {
        Inter_state2(w, i + 1, accepted);
    }
    else if (w[i] == 'b')
    {
        Inter_state3(w, i + 1, accepted);
    }
}

void Inter_state2(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = false; // starts with 'a', doesn't start with 'b'
        return;
    }
    if (w[i] == 'a')
    {
        Inter_state2(w, i + 1, accepted);
    }
    else if (w[i] == 'b')
    {
        Inter_state2(w, i + 1, accepted);
    }
}

void Inter_state3(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = false; // starts with 'b' but doesn't end with 'a'
        return;
    }
    if (w[i] == 'a')
    {
        Inter_state4(w, i + 1, accepted);
    }
    else if (w[i] == 'b')
    {
        Inter_state3(w, i + 1, accepted);
    }
}

void Inter_state4(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = true; // starts with 'b' AND ends with 'a'
        return;
    }
    if (w[i] == 'a')
    {
        Inter_state4(w, i + 1, accepted);
    }
    else if (w[i] == 'b')
    {
        Inter_state3(w, i + 1, accepted);
    }
}

bool checkIntersection(string w)
{
    if (w.empty())
        return false;
    bool accepted = false;
    Inter_state1(w, 0, accepted);
    return accepted;
}

// ========== Concatenation FA ==========
void Concat_state1(string w, int i, bool &accepted);
void Concat_state2(string w, int i, bool &accepted);
void Concat_state3(string w, int i, bool &accepted);
void Concat_state4(string w, int i, bool &accepted);

void Concat_state1(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = false;
        return;
    }
    if (w[i] == 'a')
    {
        Concat_state2(w, i + 1, accepted);
    }
    else if (w[i] == 'b')
    {
        Concat_state1(w, i + 1, accepted);
    }
}

void Concat_state2(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = false;
        return;
    }
    if (w[i] == 'a')
    {
        Concat_state2(w, i + 1, accepted);
    }
    else if (w[i] == 'b')
    {
        Concat_state3(w, i + 1, accepted); // ends with 'a', now starts with 'b'
    }
}

void Concat_state3(string w, int i, bool &accepted)
{
    if (i == w.length())
    {
        accepted = true; // L1 ended with 'a', L2 started with 'b'
        return;
    }
    if (w[i] == 'a' || w[i] == 'b')
    {
        Concat_state3(w, i + 1, accepted);
    }
}

bool checkConcatenation(string w)
{
    if (w.empty())
        return false;
    bool accepted = false;
    Concat_state1(w, 0, accepted);
    return accepted;
}

// ========== Main Function ==========
int main()
{
    string w;
    cout << "Enter a string (over {a,b}): ";
    cin >> w;

    cout << "\nResult of simulation:\n";
    cout << "L1 (ends with a): " << (checkFA1(w) ? "Accepted" : "Rejected") << endl;
    cout << "L2 (starts with b): " << (checkFA2(w) ? "Accepted" : "Rejected") << endl;
    cout << "\n(a) Union (L1 U L2): " << (checkUnion(w) ? "Accepted" : "Rejected") << endl;
    cout << "(b) Intersection (L1 () L2): " << (checkIntersection(w) ? "Accepted" : "Rejected") << endl;
    cout << "(c) Concatenation (L1.L2): " << (checkConcatenation(w) ? "Accepted" : "Rejected") << endl;

    return 0;
}