#include <stdio.h>
#include <windows.h>
#include<stdlib.h>
#include<string.h>
#include <conio.h>
#pragma warning(disable:4996)
#define _CRT_SECURE_NO_WARNINGS
#define x 50
#define y 140


typedef struct {
    char name[100];
    char number[100];
    char birth[100];
    char department[100];
}element;

typedef struct {
    element data;
    struct QueueNode* link;
} QueueNode;

typedef struct {
    QueueNode* front, * rear;
} LinkedQueueType;
void error(char* message)
{
    fprintf(stderr, "%s\n", message);
    exit(1);
}

void init(LinkedQueueType* q)
{
    q->front = q->rear = 0;
}
int is_empty(LinkedQueueType* q)
{
    return (q->front == NULL);
}
int is_full(LinkedQueueType* q)
{
    return 0;
}
void enqueue(LinkedQueueType* q, element data)
{
    QueueNode* temp = (QueueNode*)malloc(sizeof(QueueNode));
    temp->data = data;
    temp->link = NULL;
    if (is_empty(q)) {
        q->front = temp;
        q->rear = temp;
    }
    else {
        q->rear->link = temp;
        q->rear = temp;
    }
}
element dequeue(LinkedQueueType* q)
{
    QueueNode* temp = q->front;
    element data;
    if (is_empty(q)) {
        fprintf(stderr, "스택이 비어있음\n");
        exit(1);
    }
    else {
        data = temp->data;
        q->front = q->front->link;
        if (q->front == NULL)
            q->rear = NULL;
        free(temp);
        return data;
    }
}
void print_queue(LinkedQueueType* q)
{

    QueueNode* p;
    int cnt = 1;
    for (p = q->front; p != NULL; p = p->link)
    {
        printf("\t%d.\n\t성함 : %s\n\t전화번호 : %s\n\t생년월일 : %s\n\t예약된 과 : %s\n\n\n", cnt, p->data.name, p->data.number, p->data.birth, p->data.department);
        cnt++;
    }
}

int _search(LinkedQueueType* q)
{
    char name[100];
    char number[100];
    char birth[100];
    printf("\n\n\t예약자 확인 페이지입니다.\n\n");
    printf("이름을 입력하세요.(ex.홍길동)\n");
    scanf("%s", &name);
    printf("전화번호를 입력하세요 (ex.01011112222)\n");
    scanf("%s", &number);
    printf("생년월일을 입력하세요 (ex.980101)\n");
    scanf("%s", &birth);
    QueueNode* p;
    for (p = q->front; p != NULL; p = p->link)
    {
        if (strcmp(p->data.name, name) == 0) {
            if (strcmp(p->data.number, number) == 0) {
                if (strcmp(p->data.birth, birth) == 0) {
                    printf("예약되어있습니다.\n\n");
                    printf("%s\n", p->data.department);
                    return 1;
                }
            }
        }
    }
    printf("존재하지 않는 정보입니다.\n");
    return 0;
}

enum {
    BLACK,
    DARK_BLUE,
    DARK_GREEN,
    DARK_SKYBLUE,
    DARK_RED,
    DARK_VOILET,
    DAKR_YELLOW,
    GRAY,
    DARK_GRAY,
    BLUE,
    GREEN,
    SKYBLUE,
    RED,
    VIOLET,
    YELLOW,
    WHITE,
};

void set_color(unsigned short text)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), text);
}

void menu1_1()
{
    printf("------------메뉴----------------\n");
    printf("소아청소년과 = 1\n");
    printf("정형외과 = 2\n");
    printf("신경외과 = 3\n");
    printf("내과 = 4\n");
    printf("가정의학과 = 5\n");
    printf("안과 = 6\n");
    printf("일반외과 = 7\n");
    printf("비뇨기과(2층) = 8\n");
    printf("이비인후과(2층) = 9\n");
    printf("산부인과(2층) = 10\n");
    printf("--------------------------------\n");
}

void set_road_1(char result, int department_number);

void set_road_2(num);

void set_road_1(char result, int department_number)
{
    char road_1[x][y] = {
       {" ____________________________________________________________________________                                                       "},
       {"|             |      |         |      |           |제5촬영실|      |         |                                                      "},
       {"|             |      |         |      |           |         |      |         |                                                      "},
       {"|소아청소년과 |      |         |      |           |_________|      |   원무  |                                                      "},
       {"|             |      |  내과   |      |  내시경실 |         |      | 보험심사|                                                      "},
       {"|             |      |         |      |           | 사무실  |      |         |                                                      "},
       {"|_____________|      |         |      |        ___|_________|      |_________|______________________________________                "},
       {"|             |      |         |      |        |    계단    |      |_________|                                      |               "},
       {"|  기브스실   |      |_________|      |________|____________|      |         |                                      |               "},
       {"|_____________|      |       |        |        |            |      |         |                                      |               "},
       {"|             |      |주사실1|        |초음파실|    CT실    |      |제2촬영실|                                      |               "},
       {"|             |      |       |        |        |            |      |         |                                      |               "},
       {"|   정형외과  |      |       |        |        |            |      |_________|                                      |               "},
       {"|             |      |_______|        |________|____________|      |         |           물리치료실                 |               "},
       {"|             |                                                    |제1촬영실|                                      |               "},
       {"|             |                                                    |         |                                      |               "},
       {"|_____________|       ______________________________________       |         |                                      |               "},
       {"|             |      |      |       |           |           |      |         |                                      |               "},
       {"|             |      |      |주사실2|   대기실  |    접수   |      |         |                                      |               "},
       {"|             |      |      |_______|___________|___________|      |_________|______________________________        |______________ "},
       {"|  신경외과   |      | 가정 |                   |           |      |         |         |         |         |        |              |"},
       {"|             |      |의학과|                   | 제1판독실 |      |         |         |         |         |        | 직업치료실   |"},
       {"|             |      |______|                   |___________|      |_________|  안과   | 일반외과|   DIT   |        |______________|"},
       {"|             |      |      |                   |           |      | |       |         |         |  촬영실 |        |              |"},
       {"|             |      |      |                   | 제2판독실 |      | | 승강기|         |         |         |        |   승강기     |"},
       {"|_____________|      |______|                   |___________|      |_|_______|_________|_________|_________|________|______________|"},
       {"|             |      |      |                   |           |                                                                      |"},
       {"|             |      |      |                   |           |                                                                      |"},
       {"|    화장실   |      | 계단 |                   | 외래체험실|       _________         _____________________________________________|"},
       {"|             |      |      |                   |           |      |  계단   |       |                              |              |"},
       {"|_____________|      |      |___________________|___________|      |_________|       |                              |    계단      |"},
       {"|             |                                 |           |      |         |       |                              |______________|"},
       {"|             |                                 |커피전문점 |      | 화장실  |       |                              |             "},
       {"|             |                                 |___________|      |         |       |                              |             "},
       {"|             |                                                    |         |       |             응급실           |             "},
       {"|             |                                                    |         |       |                              |             "},
       {"|             |                                                    |         |       |                              |             "},
       {"|    원무     |                          ___________________       |_________|       |                              |             "},
       {"|    접수     |                          |                  |      |         |       |                              |             "},
       {"|    수납     |                          |                  |      |제7촬영실|       |                              |             "},
       {"|             |                          |       약제과     |      |         |       |                              |             "},
       {"|             |                          |                  |      |         |       |                              |             "},
       {"|_____________|_________   ______________|__________________|______|_________|       |______________________________|             "},
       {"                                                          |                  |            |        |       |        |             "},
       {"                                                          |                  |            |야간원무|       |        |             "},
       {"                                                          |      MRI실       |            |________|       |  매점  |             "},
       {"                      현관(입구)                          |                  |            |                |        |             "},
       {"                                                          |                  |            |                |        |             "},
       {"                                                          |__________________|____________|________________|________|             "}
    };
    printf("\n\n");


    if (department_number == 1)                                            //소아청소년과
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                if ((i >= 0) && (i <= 6) && (j >= 0) && (j <= 14))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }
                for (int i = 38; i >= 5; i--)
                {
                    road_1[i][18] = '|';
                }
                road_1[4][17] = '-';
                road_1[4][18] = '-';
                road_1[4][16] = '<';

                printf("%c", road_1[i][j]);
            }
            printf("\n");
        }
    }

    if (department_number == 2)                                           //정형외과
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                if ((i == 9) && ((j > 0) && (j < 14)) || (i > 9) && (i < 17) && (j >= 0) && (j <= 14))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }
                for (int i = 38; i >= 11; i--)
                {
                    road_1[i][18] = '|';
                }
                road_1[11][17] = '-';
                road_1[11][18] = '-';
                road_1[11][16] = '<';
                printf("%c", road_1[i][j]);
            }
            printf("\n");
        }
    }

    if (department_number == 3)                                            //신경외과
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                for (int i = 38; i >= 18; i--)
                {
                    road_1[i][18] = '|';
                }
                road_1[18][17] = '-';
                road_1[18][18] = '-';
                road_1[18][16] = '<';

                if ((i == 16) && ((j > 0) && (j < 14)) || (i > 16) && (i <= 25) && (j >= 0) && (j <= 14))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }
                printf("%c", road_1[i][j]);
            }
            printf("\n");
        }
    }

    if (department_number == 4)                             //내과
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                for (int i = 38; i >= 15; i--)
                {
                    road_1[i][18] = '|';
                }
                for (int j = 18; j <= 35; j++)
                {
                    road_1[15][j] = '-';
                }
                for (int i = 15; i >= 4; i--)
                {
                    road_1[i][35] = '|';
                }
                road_1[3][35] = '-';
                road_1[3][34] = '-';
                road_1[3][33] = '<';

                if ((i >= 0) && (i <= 8) && (j >= 21) && (j <= 31))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }
                printf("%c", road_1[i][j]);
            }
            printf("\n");
        }
    }

    if (department_number == 5)                                              //가정의학과
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                for (int i = 38; i >= 22; i--)
                {
                    road_1[i][18] = '|';
                }
                road_1[21][19] = '-';
                road_1[21][20] = '>';

                if ((i >= 16) && (i <= 22) && (j >= 21) && (j <= 28))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }
                printf("%c", road_1[i][j]);
            }
            printf("\n");
        }
    }

    if (department_number == 6)                                        //안과
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                for (int j = 25; j <= 64; j++)
                {
                    road_1[36][j] = '-';
                }
                for (int i = 36; i >= 28; i--)
                {
                    road_1[i][64] = '|';
                }
                for (int j = 64; j <= 80; j++)
                {
                    road_1[27][j] = '-';
                }
                road_1[27][81] = '|';
                road_1[26][81] = '^';
                if ((i == 19) && ((j > 77) && (j < 87)) || (i > 19) && (i <= 25) && (j >= 77) && (j <= 87))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }
                printf("%c", road_1[i][j]);
            }
            printf("\n");
        }
    }

    if (department_number == 7)                                      //일반외과
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                for (int j = 25; j <= 64; j++)
                {
                    road_1[36][j] = '-';
                }
                for (int i = 36; i >= 28; i--)
                {
                    road_1[i][64] = '|';
                }
                for (int j = 64; j <= 94; j++)
                {
                    road_1[27][j] = '-';
                }
                road_1[27][94] = '|';
                road_1[26][94] = '^';

                if ((i >= 19) && (i <= 25) && (j >= 87) && (j <= 97))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }
                printf("%c", road_1[i][j]);
            }
            printf("\n");
        }
    }

    if (department_number == 8)                               //비뇨기과
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                for (int i = 38; i >= 32; i--)
                {
                    road_1[i][25] = '|';
                }
                road_1[31][25] = '^';

                if ((i == 25) && ((j > 21) && (j < 28)) || (i > 25) && (i <= 30) && (j >= 21) && (j <= 28))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }
                printf("%c", road_1[i][j]);
            }
            printf("\n");
        }
        printf("\n\n======================================================================================================================\n");
        printf("2층\n\n");
        set_road_2(department_number);
    }

    if (department_number == 9)                               //이비인후과
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                for (int i = 38; i >= 32; i--)
                {
                    road_1[i][25] = '|';
                }
                road_1[31][25] = '^';

                if ((i == 25) && ((j > 21) && (j < 28)) || (i > 25) && (i <= 30) && (j >= 21) && (j <= 28))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }
                printf("%c", road_1[i][j]);
            }
            printf("\n");
        }
        printf("\n\n======================================================================================================================\n");
        printf("2층\n\n");
        set_road_2(department_number);
    }

    if (department_number == 10)                               //산부인과
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                for (int i = 38; i >= 32; i--)
                {
                    road_1[i][25] = '|';
                }
                road_1[31][25] = '^';

                if ((i == 25) && ((j > 21) && (j < 28)) || (i > 25) && (i <= 30) && (j >= 21) && (j <= 28))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }
                printf("%c", road_1[i][j]);
            }
            printf("\n");
        }
        printf("\n\n======================================================================================================================\n");
        printf("2층\n\n");
        set_road_2(department_number);
    }
}

void set_road_2(num)
{
    char road_2[x][y] = {
        {" ____________________________________________________________________________                                                       "},
        {"|                                               | 감염병   |       |         |                                                      "},
        {"|                                               | 관리실   |       |         |                                                      "},
        {"|                                               |__________|       |         |                                                      "},
        {"|                                               |          |       |         |                                                      "},
        {"|                                               | 비뇨기과 |       |         |                                                      "},
        {"|                                               |__________|       |         |______________________________________                "},
        {"|                                               |          |       |         |                                      |               "},
        {"|                                               |          |       |         |                                      |               "},
        {"|                                               |          |       |         |                                      |               "},
        {"|                                               |  이비    |       |         |                                      |               "},
        {"|                                               | 인후과   |       |         |                                      |               "},
        {"|                                               |          |       |         |                                      |               "},
        {"|                                               |          |       |         |           분만실                     |               "},
        {"|                                               |          |       |         |                                      |               "},
        {"|                                               |          |       |         |                                      |               "},
        {"|                                               |__________|       |         |                                      |               "},
        {"|                                               |                  |         |                                      |               "},
        {"|                                               |                  |         |                                      |               "},
        {"|                    건강                       |                  |         |______________________________________|______________ "},
        {"|                    증진                       |                  |                   |                   |        |              |"},
        {"|                    센터                       |                  |                   |                   |        | 산부인과 1   |"},
        {"|                                               |                  |_________          |     영유아 검진   |        |______________|"},
        {"|                                               |                  | |       |         |                   |        |              |"},
        {"|                                               |                  | | 승강기|         |                   |        |   승강기     |"},
        {"|                                               |___________       |_|_______|_________|___________________|        |______________|"},
        {"|                                               |           |                                                                      |"},
        {"|                                               |           |                                                                      |"},
        {"|                                               | 가정의학과|       _______________________________________________________________|"},
        {"|                                               |           |      |   계단  |       |                                |            |"},
        {"|                                               |___________|      |_________|       |                                |    계단    |"},
        {"|                                               |                  |                 |                                |____________|"},
        {"|                                               |  화장실   |      |                 |                                |             "},
        {"|                                               |___________|      |                 |                                |             "},
        {"|                                               |                  |                 |                                |             "},
        {"|                                               |                  |                 |                                |             "},
        {"|                                               |                  |                 |                                |             "},
        {"|                                               |_____________     |                 |                                |             "},
        {"|                                               |             |    |    중환자실     |           수술실               |             "},
        {"|                                               |             |    |                 |                                |             "},
        {"|                                               |     치과    |    |                 |                                |             "},
        {"|                                               |             |    |                 |                                |             "},
        {"|_______________________________________________|_____________|____|                 |                                |             "},
        {"                                                          |                          |                                |             "},
        {"                                                          |                          |                                |             "},
        {"                                                          |                          |                                |             "},
        {"                                                          |                          |                                |             "},
        {"                                                          |                          |                                |             "},
        {"                                                          |__________________________|________________________________|             "}
    };

    if (num == 8)                                       //비뇨기과
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                for (int j = 72; j >= 63; j--)
                {
                    road_2[27][j] = '-';
                }
                for (int i = 26; i >= 5; i--)
                {
                    road_2[i][63] = '|';
                }
                road_2[5][62] = '-';
                road_2[5][61] = '<';

                if ((i == 3) && ((j > 48) && (j < 59)) || (i > 3) && (i <= 6) && (j >= 48) && (j <= 59))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }

                printf("%c", road_2[i][j]);
            }
            printf("\n");
        }
    }

    if (num == 9)
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                for (int j = 72; j >= 63; j--)
                {
                    road_2[27][j] = '-';
                }
                for (int i = 26; i >= 10; i--)
                {
                    road_2[i][63] = '|';
                }
                road_2[10][62] = '-';
                road_2[10][61] = '<';

                if ((i == 6) && ((j > 48) && (j < 59)) || (i > 6) && (i <= 16) && (j >= 48) && (j <= 59))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }

                printf("%c", road_2[i][j]);
            }
            printf("\n");
        }
    }

    if (num == 10)
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                for (int j = 72; j <= 112; j++)
                {
                    road_2[27][j] = '-';
                }
                for (int i = 26; i >= 22; i--)
                {
                    road_2[i][112] = '|';
                }
                road_2[21][112] = '-';
                road_2[21][113] = '-';
                road_2[21][114] = '>';

                if ((i == 19) && ((j > 116) && (j <= 139)) || (i > 19) && (i <= 22) && (j >= 116) && (j <= 139))
                {
                    set_color(GREEN);
                }
                else
                {
                    set_color(WHITE);
                }

                printf("%c", road_2[i][j]);
            }
            printf("\n");
        }
    }
}

int main(void)
{
    LinkedQueueType queue;                      //예약
    init(&queue);
    int a;
    element data;
    char name[100];
    char number[100];
    char birth[100];
    int department;
    int check;
    char answer_3;
    char answer;                                        //끝

    char answer_1;
    printf("예약을 하시겠습니까?(Y/N)");

    scanf("%c", &answer_1);

    if ((answer_1 == 'Y') || (answer_1 == 'y'))
    {

        while (1)
        {
            printf("\t메인화면\n\n1.예약\n\n2.예약자확인\n\n3.종료\n\n");
            scanf(" %d", &a);

            switch (a) {
            case 1:
                printf("예약화면입니다.\n");

                printf("이름을 입력하세요.(ex.홍길동)\n");
                scanf(" %s", &name);
                printf("전화번호를 입력하세요 (ex.01011112222)\n");
                scanf(" %s", &number);
                printf("생년월일을 입력하세요 (ex.980101)\n");
                scanf(" %s", &birth);

                printf("예약할 과를 입력하세요 (ex.1)\n");
                printf("------------메뉴----------------\n");
                printf("소아청소년과 = 1\n");
                printf("정형외과 = 2\n");
                printf("신경외과 = 3\n");
                printf("내과 = 4\n");
                printf("가정의학과 = 5\n");
                printf("안과 = 6\n");
                printf("일반외과 = 7\n");
                printf("비뇨기과 = 8\n");
                printf("이비인후과 = 9\n");
                printf("산부인과 = 10\n");
                printf("--------------------------------\n");
                scanf(" %d", &department);
                switch (department) {
                case 1: strcpy(data.department, "소아청소년과");
                    break;
                case 2: strcpy(data.department, "정형외과");
                    break;
                case 3: strcpy(data.department, "신경외과");
                    break;
                case 4: strcpy(data.department, "내과");
                    break;
                case 5: strcpy(data.department, "가정의학과");
                    break;
                case 6: strcpy(data.department, "안과");
                    break;
                case 7: strcpy(data.department, "일반외과");
                    break;
                case 8: strcpy(data.department, "비뇨기과");
                    break;
                case 9: strcpy(data.department, "이비인후과");
                    break;
                case 10: strcpy(data.department, "산부인과");
                    break;
                }

                strcpy(data.name, name); strcpy(data.number, number); strcpy(data.birth, birth);
                enqueue(&queue, data);
                continue;
            case 2:
                check = _search(&queue);
                if (check == 1) // 예약된 인원이 조회될 때
                {
                    set_road_1(answer_1, department);             //로드맵

                    printf("진료가 끝이 났으면 아무키를 눌러주세요\n");
                    answer_3 = _getch();
                    dequeue(&queue);
                    printf("모든 진료를 끝마쳤습니다.\n");
                    printf("진료비 납부는 1층 접수처에서 하시면 됩니다.\n");
                    printf("접수처에서 처방전을 받은 후 바로 옆에 있는 약제실로 가셔서 제출하시면 됩니다.\n");
                    printf("혹시 추가 예약을 원하십니까?(Y/N)");
                    scanf(" %c", &answer);
                    if (answer == 'Y' || answer == 'y')
                        continue;
                    else {
                        printf("수고하셨습니다. 접수처에 기기를 반납해주십시오.\n");
                        return;
                    }

                }
                else {  // 조회되지 않을 때

                }
                continue;
            case 3:
                printf("프로그램을 종료합니다.\n");
                return;
            default:
                printf("해당하지 않는 번호입니다.\n");
                return;
            }
        }
    }

    else if ((answer_1 == 'N') || (answer_1 == 'n'))
    {
        menu1_1();

        printf("가시고 싶은 부서를 선택해주세요:");
        int department_num;
        scanf(" %d", &department_num);

        set_road_1(answer_1, department_num);                                //로드맵


        printf("진료가 끝이 났으면 아무키를 눌러주세요\n");
        answer_3 = _getch();

        printf("모든 진료를 끝마쳤습니다.\n");
        printf("진료비 납부는 1층 접수처에서 하시면 됩니다.\n");
        printf("접수처에서 처방전을 받은 후 바로 옆에 있는 약제실로 가셔서 제출하시면 됩니다.\n");
        printf("혹시 추가 예약을 원하십니까?(Y/N)");
        scanf(" %c", &answer);

        if (answer == 'Y' || answer == 'y')
        {
            while (1)
            {
                printf("\t메인화면\n\n1.예약\n\n2.예약자확인\n\n3.종료\n\n");
                scanf(" %d", &a);

                switch (a) {
                case 1:
                    printf("예약화면입니다.\n");

                    printf("이름을 입력하세요.(ex.홍길동)\n");
                    scanf(" %s", &name);
                    printf("전화번호를 입력하세요 (ex.01011112222)\n");
                    scanf(" %s", &number);
                    printf("생년월일을 입력하세요 (ex.980101)\n");
                    scanf(" %s", &birth);

                    printf("예약할 과를 입력하세요 (ex.1)\n");
                    printf("------------메뉴----------------\n");
                    printf("소아청소년과 = 1\n");
                    printf("정형외과 = 2\n");
                    printf("신경외과 = 3\n");
                    printf("내과 = 4\n");
                    printf("가정의학과 = 5\n");
                    printf("안과 = 6\n");
                    printf("일반외과 = 7\n");
                    printf("비뇨기과 = 8\n");
                    printf("이비인후과 = 9\n");
                    printf("산부인과 = 10\n");
                    printf("--------------------------------\n");
                    scanf(" %d", &department);
                    switch (department) {
                    case 1: strcpy(data.department, "소아청소년과");
                        break;
                    case 2: strcpy(data.department, "정형외과");
                        break;
                    case 3: strcpy(data.department, "신경외과");
                        break;
                    case 4: strcpy(data.department, "내과");
                        break;
                    case 5: strcpy(data.department, "가정의학과");
                        break;
                    case 6: strcpy(data.department, "안과");
                        break;
                    case 7: strcpy(data.department, "일반외과");
                        break;
                    case 8: strcpy(data.department, "비뇨기과");
                        break;
                    case 9: strcpy(data.department, "이비인후과");
                        break;
                    case 10: strcpy(data.department, "산부인과");
                        break;
                    }

                    strcpy(data.name, name); strcpy(data.number, number); strcpy(data.birth, birth);
                    enqueue(&queue, data);
                    continue;
                case 2:
                    check = _search(&queue);
                    if (check == 1) // 예약된 인원이 조회될 때
                    {
                        set_road_1(answer_1, department);             //로드맵

                        printf("진료가 끝이 났으면 아무키를 눌러주세요\n");
                        answer_3 = _getch();
                        dequeue(&queue);
                        printf("모든 진료를 끝마쳤습니다.\n");
                        printf("진료비 납부는 1층 접수처에서 하시면 됩니다.\n");
                        printf("접수처에서 처방전을 받은 후 바로 옆에 있는 약제실로 가셔서 제출하시면 됩니다.\n");
                        printf("혹시 추가 예약을 원하십니까?(Y/N)");
                        scanf(" %c", &answer);
                        if (answer == 'Y' || answer == 'y')
                            continue;
                        else {
                            printf("수고하셨습니다. 접수처에 기기를 반납해주십시오.\n");
                            return;
                        }
                    }
                    continue;
                case 3:
                    printf("프로그램을 종료합니다.\n");
                    return;
                default:
                    printf("해당하지 않는 번호입니다.\n");
                    return;
                }
            }
        }
        else if (answer == 'N' || answer == 'n')
            printf("수고하셨습니다. 접수처에 기기를 반납해주십시오.\n");
        else
        {
            printf("다른키를 누르셨습니다. 프로그램을 종료합니다.\n");
        }
    }

    else
    {
        printf("오류가 발생했습니다. 프로그램을 종료합니다.\n");
    }

    return 0;
}