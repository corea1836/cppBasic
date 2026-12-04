
#include <iostream>

int Q1Arr[3][3] =
{
    { 3, 5, 4 },
    { 1, 1, 2 },
    { 1, 3, 9 }
};

int Q1()
{
    int dir[4][2] =
    {
        { -1, 0 },
        {  0, 1 },
        {  1, 0 },
        {  0, -1 }
    };
    int y = 0;
    int x = 0;
    std::cin >> y;
    std::cin >> x;

    int sum = 0;
    for (int i = 0; i < 4; i++)
    {
        int dy = y + dir[i][0];
        int dx = x + dir[i][1];

        if (0 <= dy && dy < 4 && 0 <= dx && dx < 4)
        {
            sum += Q1Arr[dy][dx];
        }
    }

    std::cout << sum << "\n";

    return 0;
}

struct Q2Data
{
    int x = 0;
    int y = 0;
    int z = 0;
};

int Q2()
{
    Q2Data a;
    Q2Data b;
    std::cin >> a.x;
    std::cin >> a.y;
    std::cin >> a.z;

    std::cin >> b.x;
    std::cin >> b.y;
    std::cin >> b.z;

    std::cout << a.x + b.x << "\n";
    std::cout << a.y + b.y << "\n";
    std::cout << a.z + b.z << "\n";
    return 0;
}

struct MC
{
    char name[10] = {};
    char burger1[8] = {};
    char burger2[8] = {};

    void PrintBurger1Length()
    {
        int len = 0;
        for (int i = 0; i < 8; i++)
        {
            if (burger1[i] == '\0')
                break;
            len++;
        }

        std::cout << name << ".burger1=" << len << "\n";
    }

    void PrintBurger2Length()
    {
        int64_t len = strlen(burger2);
        std::cout << name << ".burger2=" << len << "\n";
    }
};

int Q3()
{
    MC bob;
    strncpy(bob.name, "bob", 3);
    MC tom;
    strncpy(tom.name, "tom", 3);

    std::cin >> bob.burger1;
    std::cin >> bob.burger2;
    std::cin >> tom.burger1;
    std::cin >> tom.burger2;

    bob.PrintBurger1Length();
    bob.PrintBurger2Length();
    tom.PrintBurger1Length();
    tom.PrintBurger2Length();

    return 0;
}

int Q4()
{
    int G = 0;

    int* p = &G;
    int* K = &G;

    int **t = &p;
    int ** Q = &K;

    std::cin >> G;

    std::cout << *(*t) << " ";
    std::cout << *(*Q) << "\n";

    return 0;
}

int Q5()
{
    int input[4][2] = {};

    for (int i = 0; i < 4; i++)
    {
        std::cin >> input[i][0];
        std::cin >> input[i][1];
    }

    int vect[4][3] = {};

    for (int i = 0; i < 4; i++)
    {
        vect[input[i][0]][input[i][1]] = 5;
    }

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            std::cout << vect[i][j] << " ";
        }
        std::cout << "\n";
    }
    return 0;
}

struct Train
{
    int win = 0;
    char name[8] = {};
};

int Q6()
{
    Train trains[7] =
    {
    {15, "summer"},
    {33, "cloe"},
    {24, "summer"},
    {28, "niki"},
    {32, "jenny"},
    {20, "summer"},
    {40, "coco"}
    };

    char name[8] = {};
    int age = 0;
    std::cin >> name;
    std::cin >> age;

    int i = 0;
    for (i; i < 7; i++)
    {
        if (trains[i].win == age && std::strcmp(trains[i].name, name) == 0)
        {
            break;
        }
    }

    std::cout << i << std::endl;

    return 0;
}

int Q7Map[5][5] =
{
    { 3, 3, 5 ,3, 1 },
    { 2, 2, 4, 2, 6 },
    { 4, 9, 2, 3, 4 },
    { 1, 1, 1, 1, 1 },
    { 3, 3, 5, 9, 2 }
};

int sum(int y, int x)
{
    int dir[4][2] =
    {
        { -1, -1 },
        { -1,  1 },
        {  1,  1 },
        {  1, -1 }
    };

    int sum = 0;
    for (int i = 0; i < 4; i++)
    {
        int ny = y + dir[i][0];
        int nx = x + dir[i][1];

        if (0 <= ny && ny <= 4 && 0 <= nx && nx <= 4)
        {
            sum += Q7Map[ny][nx];
        }
    }

    return sum;
}
int Q7()
{
    int max = INT_MIN;
    int maxY = 0;
    int maxX = 0;
    for (int y = 0; y < 5; y++)
    {
        for (int x = 0; x < 5; x++)
        {
            int result = sum(y, x);
            if (max < result)
            {
                max = result;
                maxY = y;
                maxX = x;
            }
        }
    }

    std::cout << maxY << " " << maxX << "\n";
    return 0;
}

int Q8()
{
    int dir[8][2] =
    {
        { -1, -1 },
        { -1,  0 },
        { -1,  1 },
        {  0,  1 },
        {  1,  1 },
        {  1,  0 },
        {  1, -1 },
        {  0, -1 }
    };
    char map[4][5] = {};

    for (int y = 0; y < 4; y++)
    {
        for (int x = 0; x < 5; x++)
        {
            map[y][x] = '_';
        }
    }

    int a = 0;
    int b = 0;
    int c = 0;
    int d = 0;
    std::cin >> a;
    std::cin >> b;
    std::cin >> c;
    std::cin >> d;

    for (int i = 0; i < 8; i++)
    {
        int ny = a + dir[i][0];
        int nx = b + dir[i][1];

        if (0 <= ny && ny < 4 && 0 <= nx && nx < 5)
        {
            map[ny][nx] = '#';
        }
    }

    for (int i = 0; i < 8; i++)
    {
        int ny = c + dir[i][0];
        int nx = d + dir[i][1];

        if (0 <= ny && ny < 4 && 0 <= nx && nx < 5)
        {
            map[ny][nx] = '#';
        }
    }

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            std::cout << map[i][j] << " ";
        }
        std::cout << "\n";
    }

    return 0;
}

int Q9Map[4][4] = {};

int rectSum(int y, int x)
{
    int sum = 0;
    for (int i = y; i < y + 2; i++)
    {
        for (int j = x; j < x + 3; j++)
        {
            sum += Q9Map[i][j];
        }
    }

    return sum;
}

int Q9()
{
    for (int y = 0; y < 4; y++)
    {
        for (int x = 0; x < 4; x++)
        {
            std::cin >> Q9Map[y][x];
        }
    }

    int max = INT_MIN;
    int maxY = 0;
    int maxX = 0;
    for (int y = 0; y < 3; y++)
    {
        for (int x = 0; x < 2; x++)
        {
            int result = rectSum(y, x);
            if (max < result)
            {
                max = result;
                maxY = y;
                maxX = x;
            }
        }
    }

    std::cout << "(" << maxY << "," << maxX << ")\n";

    return 0;
}

struct Date
{
    int _year = 0;
    int _month = 0;
    int _day = 0;

    Date(int year, int month, int day)
    {
        _year = year;
        _month = month;
        _day = day;
    }

    Date(char charDay[256])
    {
        size_t len = strlen(charDay);
        int num = 0;
        int cnt = 0;
        for (int i = 0; i < len; i++)
        {
            if (charDay[i] == '/')
            {
                if (cnt == 0)
                {
                    _year = num;
                }
                else if (cnt == 1)
                {
                    _month = num;
                }
                num = 0;
                cnt++;
                continue;
            }

            num = (num * 10) + (charDay[i] - '0');
        }

        _day = num;
    }

    void Show()
    {
        std::cout << _year << "년" << _month << "월" << _day << "일\n";
    }

    int GetYear()
    {
        return _year;
    }

    int GetMonth()
    {
        return _month;
    }

    int GetDay()
    {
        return _day;
    }
};

int Q10()
{
    Date birth(2014, 3, 20);
    Date independentDay("1945/8/15");
    independentDay.Show();

    std::cout << birth.GetYear() << ',' << birth.GetMonth() << ',' << birth.GetDay() << std::endl;
    return 0;
}

void BBQ(int *aP, int *bP)
{
    int max = INT_MIN;
    int min = INT_MAX;

    for (int i = 0; i < 5; i++)
    {
        int temp = 0;
        std::cin >> temp;

        if (max < temp)
        {
            max = temp;
        }

        if (min > temp)
        {
            min = temp;
        }
    }

    *aP = max;
    *bP = min;
}

int RQ1()
{
    int a = 0;
    int b = 0;

    BBQ(&a, &b);
    std::cout << "a=" << a << "\n";
    std::cout << "b=" << b << "\n";
    return 0;
}

int RQ2()
{
    int map[5][4] = {};

    for (int y = 0; y < 5; y++)
    {
        for (int x = 0; x < 4; x++)
        {
            std::cin >> map[y][x];
        }
    }

    int dir[8][2] =
    {
        { -1, -1 },
        { -1,  0 },
        { -1,  1 },
        {  0,  1 },
        {  1,  1 },
        {  1,  0 },
        {  1, -1 },
        {  0, -1 }
    };

    for (int y = 0; y < 5; y++)
    {
        for (int x = 0; x < 4; x++)
        {
            if (map[y][x] == 1)
            {
                for (int i = 0; i < 8; i++)
                {
                    int ny = y + dir[i][0];
                    int nx = x + dir[i][1];

                    if (0 <= ny && ny < 5 && 0 <= nx && nx < 4)
                    {
                        if (map[ny][nx] == 1)
                        {
                            std::cout << "불안정한 상태\n";
                            return 0;
                        }
                    }
                }
            }
        }
    }

    std::cout << "안정된 상태\n";
    return 0;
}

int RQ3()
{
    int arr[4] = {};

    for (int i = 0; i < 4; i++)
    {
        std::cin >> arr[i];
    }

    int map[4][4] = {};
    int cnt = 1;
    for (int y = 0; y < 4; y++)
    {
        for (int x = 0; x < 4; x++)
        {
            map[y][x] = cnt++;
        }
    }

    int result[4][4] = {};
    int num = 1;
    for (int i = 0; i < 4; i++)
    {
        for (int y = 0; y < 4; y++)
        {
            for (int x = 0; x < 4; x++)
            {
                if (map[y][x] == arr[i])
                    result[y][x] = num++;
            }
        }
    }

    for (int y = 0 ; y < 4; y++)
    {
        for (int x = 0; x < 4; x++)
        {
            std::cout << result[y][x] << " ";
        }

        std::cout << "\n";
    }
    return 0;
}

int RQ4()
{
    int map[4][4] = {};

    for (int i = 0; i < 3; i++)
    {
        char a = '0';
        int b = 0;
        std::cin >> a;
        std::cin >> b;

        if (a == 'G')
        {
            for (int j = 0; j < 4; j++)
            {
                map[b][j] = 1;
            }
        }
        else
        {
            for (int j = 0; j < 4; j++)
            {
                map[j][b] = 1;
            }
        }
    }

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            std::cout << map[i][j] << " ";
        }
        std::cout << "\n";
    }

    return 0;
}

struct sketchbook
{
    char image[3][3] = {};
};

int RQ5()
{
    sketchbook s;
    for (int i = 0; i < 3; i++)
    {
        std::cin >> s.image[i];
    }

    char arr[256] = {};

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            arr[s.image[i][j]]++;
        }
    }

    for (int i = 0; i < 256; i++)
    {
        if (arr[i] > 0)
        {
            std::cout << (char)i;
        }
    }

    std::cout << "\n";
    return 0;
}

char RQ6Map[3][4] =
{
    { 'A', 'B', 'G', 'K' },
    { 'T', 'T', 'A', 'B' },
    { 'A', 'C', 'C', 'D' }
};
char RQ6Pattern[2][2] = {};

void find()
{
    for (int y = 0; y < 2; y++)
    {
        for (int x = 0; x < 2; x++)
        {
            std::cin >> RQ6Pattern[y][x];
        }
    }

    int n = 0;

    for (int y = 0; y < 2; y++)
    {
        for (int x = 0; x < 3; x++)
        {
            if (RQ6Pattern[0][0] == RQ6Map[y][x] &&
                RQ6Pattern[0][1] == RQ6Map[y][x + 1] &&
                RQ6Pattern[1][0] == RQ6Map[y + 1][x] &&
                RQ6Pattern[1][1] == RQ6Map[y + 1][x + 1]
                )
            {
                n++;
            }
        }
    }

    std::cout << "발견(" << n << ")\n";
}

int RQ6()
{
    find();
    return 0;
}

int R7Map[3][3] =
{
    { 3, 5, 1 },
    { 3, 8, 1 },
    { 1, 1, 5 }
};

int R7Mask[2][2] = {};

int findSum(int y, int x)
{
    int sum = 0;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            if (R7Mask[i][j] == 1)
            {
                sum += R7Map[y + i][x + j];
            }
        }
    }

    return sum;
}

int R7()
{
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            std::cin >> R7Mask[i][j];
        }
    }

    int max = INT_MIN;
    int maxY = 0;
    int maxX = 0;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            int sum = findSum(i, j);
            if (sum > max)
            {
                max = sum;
                maxY = i;
                maxX = j;
            }
        }
    }

    std::cout << "(" << maxY << "," << maxX << ")\n";
    return 0;
}

struct Account
{
    char _owner[256] = {};
    int _id = 0;
    int _amount = 0;

    Account(char owner[256], int id, int amount)
    {
        size_t len = strlen(owner);
        strncpy(_owner, owner, len);
        _id = id;
        _amount = amount;
    }

    char* GetOwner()
    {
        return _owner;
    }

    int InQuiry()
    {
        return _amount;
    }

    void Deposit(int amount)
    {
        if (amount > 0)
        {
            _amount += amount;
        }
    }

    int Withdraw(int amount)
    {
        if (_amount - amount > 0)
        {
            _amount -= amount;
            return amount;
        }
    }
};

int RQ8()
{
    Account a("kitae", 1, 5000);

    a.Deposit(50000);
    std::cout << a.GetOwner() << "의 잔액은 " << a.InQuiry() << std::endl;
    int money = a.Withdraw(20000);
    std::cout << a.GetOwner() <<"의 잔액은 " << a.InQuiry() << std::endl;
    return 0;
}

class CoffeMachine
{
public:
    CoffeMachine(int coffee, int water, int sugar)
    {
        _coffee = coffee;
        _water = water;
        _sugar = sugar;

         _maxCoffee = coffee;
         _maxWater = water;
         _maxSugar = sugar;
    }

    void Show()
    {
        std::cout << "Remain coffee: " << _coffee << ", water: " << _water << ", sugar: " << _sugar << "\n";
    }

    void DrinkEspresso()
    {
        if (_coffee > 0 && _water > 0)
        {
            _coffee--;
            _water--;
        }
    }

    void DrinkAmericano()
    {
        if (_coffee > 0 && _water > 1)
        {
            _coffee--;
            _water -= 2;
        }
    }

    void DrinkSugerCoffee()
    {
        if (_coffee > 0 && _water > 1 && _sugar > 0)
        {
            _coffee--;
            _water -= 2;
            _sugar--;
        }
    }

    void fill()
    {
        _coffee = _maxCoffee;
        _water = _maxWater;
        _sugar = _maxSugar;
    }

private:
    int _coffee = 0;
    int _water = 0;
    int _sugar = 0;

    int _maxCoffee = 0;
    int _maxWater = 0;
    int _maxSugar = 0;
};

int RQ9()
{
    CoffeMachine java(5, 10, 3);
    java.DrinkEspresso();
    java.Show();
    java.DrinkAmericano();
    java.Show();
    java.DrinkSugerCoffee();
    java.Show();
    java.fill();
    java.Show();
    return 0;
}