#ifndef PUZZLEMANAGER_H
#define PUZZLEMANAGER_H
#include <iostream>
#include <string>
#include "../Player/Player.h"
#include "../DataStructures/LinkedList.h"
#include "../DataStructures/Stack.h"
#include "../DataStructures/Queue.h"
#include "../DataStructures/Tree.h"
using namespace std;
class PuzzleManager
{
private:
    Player& player;
    LinkedList evidenceList;
    Stack actionHistory;
    Queue hints;
    DecisionTree decisionTree;
    int currentPuzzle;
    string questions[5] =
    {
        "ENTRY HALL: A portrait of Edward Blackwood hangs on the wall. Count the sides of its frame. How many sides?",
        "SECRET LIBRARY: Find the book named The Forgotten Hours. Which page carries the second digit?",
        "FORGOTTEN LABORATORY: Four bottles are marked 9, 3, 7 and 5. Put them in order from smallest to largest. What is the third number?",
        "CLOCK ROOM: The clock shows 4:00 but it runs three hours fast. What is the real digit?",
        "FINAL CHAMBER: Enter the four digits you collected, in the order you found them."
    };
    string answers[5] =
    {
        "4",
        "2",
        "7",
        "1",
        "4271"
    };
    string digits[4] = {"4", "2", "7", "1"};
public:
    PuzzleManager(Player& p) : player(p), currentPuzzle(0)
    {
        hints.enqueue("Hint: The frame of the portrait is a square.");
        hints.enqueue("Hint: The page number is printed at the bottom of the page.");
        hints.enqueue("Hint: Sort the four numbers first, then take the third.");
        hints.enqueue("Hint: If the clock is three hours fast, take three away.");
        hints.enqueue("Hint: Put the four digits together in the order you found them.");
    }
    TreeNode* getDecisionRoot()
    {
    return decisionTree.getRoot();
    }
    string getCurrentQuestion()
    {
        if (currentPuzzle >= 5)
            return "All puzzles completed!";

        return questions[currentPuzzle];
    }
    bool solveCurrentPuzzle(string answer)
    {
        if (currentPuzzle >= 5)
            return false;
        player.addAttempt();
        if (answer == answers[currentPuzzle])
        {
            cout << "\nCorrect answer!\n";
            player.addScore(10);
            if (currentPuzzle < 4)
            {
                evidenceList.addEvidence(
                    "Room " + to_string(currentPuzzle + 1) +
                    " digit: " + digits[currentPuzzle]
                );
            }
            else
            {
                evidenceList.addEvidence("Final password entered: 4271");
            }

            actionHistory.push(
                "Solved puzzle " + to_string(currentPuzzle + 1)
            );
            currentPuzzle++;
            return true;
        }
        cout << "\nWrong answer! Try again.\n";
        return false;
    }
    void showHint()
    {
        if (hints.isEmpty())
        {
            cout << "No more hints available.\n";
            return;
        }

        cout << hints.dequeue() << endl;
        player.useHint();
    }
    void showEvidence()
    {
        evidenceList.displayEvidence();
    }
    void undoLastAction()
    {
        if (actionHistory.isEmpty())
    {
            cout << "No actions to undo.\n";
            return;
    }
        cout << "Last action: "<< actionHistory.pop() << endl;
    }
    void showPlayerInfo()
    {
        player.displayInfo();
    }
    bool allPuzzlesCompleted()
    {
        return currentPuzzle == 5;
    }
};

#endif