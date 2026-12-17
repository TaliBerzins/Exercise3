#include "CatsAndCougars.h"

/*
TODO: the constructor should call the reset function.
The reset function will set both the cats and cougars
class member variables to 0.
*/
CatsAndCougars::CatsAndCougars()
{
   reset();
}

/*
TODO: the getCats getter/accessor function only returns
the value of the cats class member variable.
*/
int CatsAndCougars::getCats()
{
    

	return cats;
}

/*
TODO: the getCougars getter/accessor function only returns
the value of the cougars class member variable.
*/
int CatsAndCougars::getCougars()
{
    

	return cougars;
}

/*
TODO: the count function will implement the logic to count
cats and cougars. Ensure the reset function is called first.
By callin the reset function, the count function ensures
the cats and cougars class member variables are reset to 0.
*/
void CatsAndCougars::count(string lword, string rword)
{
    reset();

    int len = lword.length();
    // Ensure we don't go out of bounds if words have different lengths
    if (rword.length() < len) {
        len = rword.length();
    }
// 1. Create one array for each word and store each character
    std::vector<char> lArray(lword.begin(), lword.end());
    std::vector<char> rArray(rword.begin(), rword.end());

    // Track which indices have already been matched to avoid double-counting
    std::vector<bool> lUsed(lArray.size(), false);
    std::vector<bool> rUsed(rArray.size(), false);

    // 2. First pass: Check for exact position matches (Cats)
    for (int i = 0; i < len; i++) {
        if (lArray[i] == rArray[i]) {
            cats++;
            lUsed[i] = true;
            rUsed[i] = true;
        }
    }

    
    // 3. Second pass: Check for matching letters in different positions (Cougars)
    for (int i = 0; i < lArray.size(); i++) {
        if (lUsed[i]) continue; // Skip letters already counted as a cat

        for (int j = 0; j < rArray.size(); j++) {
            if (rUsed[j]) continue; // Skip letters already matched in rword

            if (lArray[i] == rArray[j]) {
                cougars++;
                lUsed[i] = true;
                rUsed[j] = true;
                break; // Move to the next letter in lArray
            }
        }
    }
}

/*
TODO: The reset function should only set the cats and cougars
class member variables to 0.
*/
void CatsAndCougars::reset()
{
    cats = 0;
    cougars = 0;

}