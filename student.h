/*typedef struct Student
{

    int roll;
    int cmarks;
    int javamarks;
    int dbmarks;
    float average;
    int grade;
    char name[100];

    float average;
    float total;
    char grade[1];

} Student;
*/

typedef struct
{
    int roll;
    char name[50]; // Fixed: Changed from 'char name' to a character array
    int cmarks;
    int javamarks;
    int dbmarks;
    float average;
    char grade;
} Student;
