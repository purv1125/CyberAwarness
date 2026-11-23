
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Function declarations
void displayMenu();
void suspiciousMessageAnalyzer();
void learnAboutScams();
void cyberSafetyTips();
int getValidAnswer();
void runQuiz(int visitedAnalyzer, int visitedScams, int visitedTips);


int main()
{
    int choice;
    int visitedAnalyzer = 0;
    int visitedScams = 0;
    int visitedTips = 0;

    do
    {
        displayMenu();

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                visitedAnalyzer = 1;
                suspiciousMessageAnalyzer();
                break;

            case 2:
                visitedScams = 1;
                learnAboutScams();
                break;

            case 3:
                visitedTips = 1;
                cyberSafetyTips();
                break;

            case 4:
                printf("\nThank you for using Campus Shield!\n");

                if (visitedAnalyzer || visitedScams || visitedTips) {
                    runQuiz(visitedAnalyzer, visitedScams, visitedTips);
                } else {
                    printf("You did not visit any topics. No quiz available.\n");
                }

                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}

// Main menu
void displayMenu()
{
    printf("\n");
    printf("========================================\n");
    printf("             CAMPUS SHIELD\n");
    printf("       STUDENT CYBER SAFETY SYSTEM\n");
    printf("========================================\n");

    printf("\n1. Suspicious Message Analyzer\n");
    printf("2. Learn About Cyber Scams\n");
    printf("3. Cyber Safety Tips\n");
    printf("4. Exit\n");
}

// Topic 1

void suspiciousMessageAnalyzer() {

    char message[500];
    char lowerMessage[500];

    int suspiciousFound = 0;

    char *suspiciousWords[] = {
        "otp",
        "share otp",
        "password",
        "pin",
        "urgent",
        "immediately",
        "hurry",
        "lottery",
        "prize",
        "click here",
        "bank details",
        "account blocked",
        "verify account"
    };

    int totalWords = sizeof(suspiciousWords) / sizeof(suspiciousWords[0]);

    printf("\n===== SUSPICIOUS MESSAGE ANALYZER =====\n");

    // Existing educational information
    printf("\nThis feature helps students identify\n");
    printf("potentially suspicious messages.\n\n");

    printf("Warning signs include:\n");
    printf("- Unknown links\n");
    printf("- Unexpected prize notifications\n");
    printf("- Urgent requests\n");
    printf("- Requests for OTP or passwords\n");

    // Ask user to enter a message
    printf("\n----------------------------------------\n");
    printf("Enter the message you want to analyze:\n");

    getchar(); // Clear leftover newline from menu input

    fgets(message, sizeof(message), stdin);

    // Remove newline
    message[strcspn(message, "\n")] = '\0';

    // Convert message to lowercase
    strcpy(lowerMessage, message);

    for (int i = 0; lowerMessage[i] != '\0'; i++) {
        lowerMessage[i] = tolower((unsigned char)lowerMessage[i]);
    }

    printf("\n===== MESSAGE ANALYSIS =====\n");

    // Check for suspicious keywords
    for (int i = 0; i < totalWords; i++) {

        if (strstr(lowerMessage, suspiciousWords[i]) != NULL) {

            printf("[!] Suspicious indicator found: %s\n",
                   suspiciousWords[i]);

            suspiciousFound = 1;
        }
    }

    // Final result
    printf("\n===== ANALYSIS RESULT =====\n");

    if (suspiciousFound == 1) {
        printf("WARNING! SUSPICIOUS MESSAGE DETECTED!\n");
        printf("Do not share personal information or OTPs.\n");
        printf("Verify the sender before taking any action.\n");
    }
    else {
        printf("No known suspicious indicators detected.\n");
        printf("Still be careful before trusting the message.\n");
    }

    printf("========================================\n");
}


// Topic 2
void learnAboutScams()
{
    printf("\n===== LEARN ABOUT CYBER SCAMS =====\n");

    printf("\n1. Phishing Scams");
    printf("\n   Fake messages designed to steal");
    printf("\n   personal information.");

    printf("\n\n2. UPI Scams");
    printf("\n   Fraud involving digital payment systems.");

    printf("\n\n3. Identity Theft");
    printf("\n   Someone misuses another person's identity.");

    printf("\n\n4. Fake Job Offers");
    printf("\n   Fraudulent employment opportunities");
    printf("\n   designed to trick job seekers.");

    printf("\n");
}

// Topic 3
void cyberSafetyTips()
{
    printf("\n===== CYBER SAFETY TIPS =====\n");

    printf("\n1. Use strong and unique passwords.");
    printf("\n2. Enable two-factor authentication.");
    printf("\n3. Never share your OTP.");
    printf("\n4. Avoid clicking unknown links.");
    printf("\n5. Keep your software updated.");
    printf("\n6. Avoid sharing personal information");
    printf("\n   with untrusted websites.");

    printf("\n");
}


int getValidAnswer() {
    int answer;
    
    while (1) {
        printf("Your answer (1-4): ");

        if (scanf("%d", &answer) != 1) {
            printf("Invalid input! Please enter a number.\n");

            // Clear invalid input
            while (getchar() != '\n');
        }
        else if (answer < 1 || answer > 4) {
            printf("Please select an option between 1 and 4.\n");
        }
        else {
            return answer;
        }
    }
}


void runQuiz(int visitedAnalyzer, int visitedScams, int visitedTips) {

    int answer;
    int score = 0;
    int totalQuestions = 0;

    printf("\n====================================\n");
    printf("       CAMPUS SHIELD QUIZ\n");
    printf("====================================\n");

    // TOPIC 1: Suspicious Message Analyzer
    if (visitedAnalyzer == 1) {

        printf("\n--- SUSPICIOUS MESSAGE QUESTIONS ---\n");

        totalQuestions++;

        printf("\nQ. Which of these is a warning sign of a scam?\n");
        printf("1. A message from your college email\n");
        printf("2. A message asking for your OTP\n");
        printf("3. A normal class reminder\n");
        printf("4. A message from a known friend\n");

        answer = getValidAnswer();

        if (answer == 2) {
            score++;
            printf("Correct! Well done.\n");
        }
        else {
            printf("Incorrect! The correct answer was 2.\n");
        }

        totalQuestions++;

        printf("\nQ. What should you do before clicking an unknown link?\n");
        printf("1. Click it immediately\n");
        printf("2. Share it with friends\n");
        printf("3. Verify the sender and link\n");
        printf("4. Enter your password\n");
        answer = getValidAnswer();

        if (answer == 3) {
            score++;
            printf("Correct! Well done.\n");
        }
        else {
            printf("Incorrect! The correct answer was 2.\n");
        }

        totalQuestions++;

        printf("\nQ. A message says you won a prize you never entered for. What should you do?\n");
        printf("1. Share your bank details\n");
        printf("2. Pay a processing fee\n");
        printf("3. Ignore it and verify independently\n");
        printf("4. Forward it to everyone\n");
        answer = getValidAnswer();

        if (answer == 3) {
            score++;
            printf("Correct! Well done.\n");
        }
        else {
            printf("Incorrect! The correct answer was 2.\n");
        }
    }

    // TOPIC 2: Learn About Cyber Scams
    if (visitedScams == 1) {

        printf("\n--- CYBER SCAMS QUESTIONS ---\n");

        totalQuestions++;

        printf("\nQ. What is phishing?\n");
        printf("1. A computer game\n");
        printf("2. A technique used to steal sensitive information\n");
        printf("3. A type of antivirus\n");
        printf("4. A programming language\n");
        answer = getValidAnswer();

        if (answer == 2) {
            score++;
            printf("Correct! Well done.\n");
        }
        else {
            printf("Incorrect! The correct answer was 2.\n");
        }

        totalQuestions++;

        printf("\nQ. What is a common goal of UPI scams?\n");
        printf("1. To improve internet speed\n");
        printf("2. To steal money or sensitive information\n");
        printf("3. To update your phone\n");
        printf("4. To install games\n");
        answer = getValidAnswer();

        if (answer == 2) {
            score++;
            printf("Correct! Well done.\n");
        }
        else {
            printf("Incorrect! The correct answer was 2.\n");
        }

        totalQuestions++;

        printf("\nQ. What is identity theft?\n");
        printf("1. Using someone's personal information without permission\n");
        printf("2. Changing your profile picture\n");
        printf("3. Creating a new email account\n");
        printf("4. Updating your password\n");
        answer = getValidAnswer();

        if (answer == 1) {
            score++;
            printf("Correct! Well done.\n");
        }
        else {
            printf("Incorrect! The correct answer was 2.\n");
        }
    }

    // TOPIC 3: Cyber Safety Tips
    if (visitedTips == 1) {

        printf("\n--- CYBER SAFETY QUESTIONS ---\n");

        totalQuestions++;

        printf("\nQ. Which password is the strongest?\n");
        printf("1. 123456\n");
        printf("2. password\n");
        printf("3. Purv123\n");
        printf("4. T9#kL2@pQ7!\n");
        answer = getValidAnswer();

        if (answer == 4) {
            score++;
            printf("Correct! Well done.\n");
        }
        else {
            printf("Incorrect! The correct answer was 2.\n");
        }

        totalQuestions++;

        printf("\nQ. Why should you enable two-factor authentication?\n");
        printf("1. It makes your phone faster\n");
        printf("2. It adds an extra layer of account security\n");
        printf("3. It removes all viruses\n");
        printf("4. It increases storage\n");
        answer = getValidAnswer();

        if (answer == 2) {
            score++;
            printf("Correct! Well done.\n");
        }
        else {
            printf("Incorrect! The correct answer was 2.\n");
        }

        totalQuestions++;

        printf("\nQ. What should you do when using public Wi-Fi?\n");
        printf("1. Access banking websites freely\n");
        printf("2. Share your passwords\n");
        printf("3. Avoid sensitive transactions on unsecured networks\n");
        printf("4. Disable all security settings\n");
        answer = getValidAnswer();

        if (answer == 2) {
            score++;
            printf("Correct! Well done.\n");
        }
        else {
            printf("Incorrect! The correct answer was 2.\n");
        }
    }

    // FINAL RESULTS
    printf("\n====================================\n");
    printf("           QUIZ RESULTS\n");
    printf("====================================\n");

    printf("Total Questions: %d\n", totalQuestions);
    printf("Correct Answers: %d\n", score);
    printf("Incorrect Answers: %d\n", totalQuestions - score);

    if (totalQuestions > 0) {

            float percentage = (score * 100.0) / totalQuestions;

            printf("Final Score: %.2f%%\n", percentage);

            printf("\nPerformance: ");

            if (percentage >= 90) {
                printf("Excellent! You are a Cyber Safety Champion!\n");
            }
            else if (percentage >= 70) {
                printf("Good Job! You have a strong understanding.\n");
            }
            else if (percentage >= 50) {
                printf("Keep Practising! You are making progress.\n");
            }
            else {
                printf("Needs Improvement. Keep learning about cyber safety!\n");
            }
    }

    printf("====================================\n");
}
