

#include <iostream>

void RecursiveThreeTimes(int level)
{
    if (level == 2)
    {
        return;
    }

    int nextLevel = level + 1;
    RecursiveThreeTimes(nextLevel);
    RecursiveThreeTimes(nextLevel);
    RecursiveThreeTimes(nextLevel);
}

int Q1()
{
    RecursiveThreeTimes(0);
    return 0;
}

bool strEquals(char *origin, char *target)
{
    size_t originLen = 0;
    for (originLen; originLen < 256; originLen++)
    {
        if (origin[originLen] == '\0')
        {
            break;
        }
    }

    size_t targetLen = 0;
    for (targetLen; targetLen < 256; targetLen++)
    {
        if (target[targetLen] == '\0')
        {
            break;
        }
    }

    if (originLen != targetLen)
    {
        return false;
    }

    for (int i = 0; i < originLen; i++)
    {
        if (origin[i] != target[i])
        {
            return false;
        }
    }

    return true;
}

void Login(char *id, char *password)
{
    bool idMatched = strEquals("qlqlaqkq", id);
    bool passwordMatched = strEquals("tkaruqtkf", password);

    if (!idMatched || !passwordMatched)
    {
        std::cout << "INVALID\n";
        return;
    }

    std::cout << "LOGIN\n";
}

int Q2()
{
    char ID[256] = {};
    char PASSWORD[256] = {};

    std::cin >> ID;
    std::cin >> PASSWORD;

    Login(ID, PASSWORD);

    return 0;
}

void RevursiveWithBranch(int level, int targetLevel, int branch)
{
    if (level == targetLevel)
    {
        return;
    }

    int nextLevel = level + 1;

    for (int i = 0; i < branch; i++)
    {
        RevursiveWithBranch(nextLevel, targetLevel, branch);
    }
}

int Q3()
{
    int level = 0;
    int branch = 0;
    std::cin >> level;
    std::cin >> branch;
    RevursiveWithBranch(0, level, branch);
    return 0;
}

void RecursWithPrint(int level, int targetLevel)
{
    std::cout << level;
    if (level == targetLevel)
    {
        return;
    }

    int nextLevel = level + 1;
    RecursWithPrint(nextLevel, targetLevel);
    RecursWithPrint(nextLevel, targetLevel);
}

int Q4()
{
    int input = 0;
    std::cin >> input;

    RecursWithPrint(0, input);

    return 0;
}

void Swap(char *src, char *target)
{
    size_t srcLen = 0;
    for (srcLen; srcLen < 10; srcLen++)
    {
        if (src[srcLen] == '\0')
        {
            break;
        }
    }

    size_t targetLen = 0;
    for (targetLen; targetLen < 10; targetLen++)
    {
        if (target[targetLen] == '\0')
        {
            break;
        }
    }

    char temp[10] = {};

    for (int i = 0; i < srcLen; i++)
    {
        temp[i] = src[i];
    }

    for (int i = 0; i < targetLen; i++)
    {
        src[i] = target[i];
    }

    for (int i = targetLen; i < 10; i++)
    {
        src[i] = '\0';
    }

    for (int i = 0; i < srcLen; i++)
    {
        target[i] = temp[i];
    }

    for (int i = srcLen; i < 10; i++)
    {
        target[i] = '\0';
    }
}

int Q5()
{
    char arr[3][10] = {};
    std::cin >> arr[0];
    std::cin >> arr[1];
    std::cin >> arr[2];

    int maxLen = INT_MIN;
    int maxIdx = 0;

    for (int i = 0; i < 3; i++)
    {
        int j = 0;
        for (j; j < 10; j++)
        {
            if (arr[i][j] == '\0')
            {
                break;
            }
        }

        if (maxLen < j)
        {
            maxLen = j;
            maxIdx = i;
        }
    }

    Swap(arr[0], arr[maxIdx]);

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            if (arr[i][j] == '\0')
            {
                break;
            }
            std::cout << arr[i][j];
        }
        std::cout << '\n';
    }

    return 0;
}

int CountingRecursive(int level, int targetLevel, int branch)
{
    if (level == targetLevel)
    {
        return 1;
    }

    int nextLevel = level + 1;
    int counting = 1;

    for (int i = 0; i < branch; i++)
    {
        int result = CountingRecursive(nextLevel, targetLevel, branch);
        counting += result;
    }

    return counting;
}

int Q6()
{
    int branch = 0;
    int level = 0;
    std::cin >> branch;
    std::cin >> level;

    int result = CountingRecursive(0, level, branch);

    std::cout << result << std::endl;
    return 0;
}

void RecursiveWord(int level)
{
    std::cout << level << " ";
    if (level == 1)
    {
        return;
    }

    int nextLevel = level - 1;
    RecursiveWord(nextLevel);
    std::cout << level << " ";
}

void CountingWord(char *src)
{
    size_t len = 0;
    for (len; len < 10; len++)
    {
        if (src[len] == '\0')
        {
            break;
        }
    }

    RecursiveWord(len);
}

int Q7()
{
    char arr[10] = {};
    std::cin >> arr;

    CountingWord(arr);
    return 0;
}

bool Equals(char *src, char *target)
{
    int srcLen = 0;
    for (srcLen; srcLen < 10; srcLen++)
    {
        if (src[srcLen] == '\0')
        {
            break;
        }
    }

    int targetLen = 0;
    for (targetLen; targetLen < 10; targetLen++)
    {
        if (target[targetLen] == '\0')
        {
            break;
        }
    }

    if (srcLen != targetLen)
    {
        return false;
    }

    for (int i = 0; i < srcLen; i++)
    {
        if (src[i] != target[i])
        {
            return false;
        }
    }

    return true;
}

int Matching(char *command)
{
    int result = -1;

    if (Equals("up", command))
    {
        result = 1;
    }

    if (Equals("down", command))
    {
        result = 2;
    }

    if (Equals("left", command))
    {
        result = 3;
    }

    if (Equals("right", command))
    {
        result = 4;
    }

    if (Equals("click", command))
    {
        result = 5;
    }

    return result;
}

void Order(char *command, int *y, int *x)
{
    int result = Matching(command);

    if (result == 1)
    {
        *y -= 1;
    }
    else if (result == 2)
    {
        *y += 1;
    }
    else if (result == 3)
    {
        *x -= 1;
    }
    else if (result == 4)
    {
        *x += 1;
    }
    else if (result == 5)
    {
        std::cout << *y << "," << *x << "\n";
    }
}

int Q8()
{
    int y = 5;
    int x = 5;

    int n = 0;
    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        char command[10] = {};
        std::cin >> command;
        Order(command, &y, &x);
    }
    return 0;
}

int RQ1()
{
    char map[4][3] = {};

    int AY = 0;
    int AX = 0;
    int BY = 0;
    int BX = 0;

    for (int y = 0; y < 4; y++)
    {
        for (int x = 0; x < 3; x++)
        {
            std::cin >> map[y][x];
            if (map[y][x] == 'A')
            {
                AY = y;
                AX = x;
            }

            if (map[y][x] == 'B')
            {
                BY = y;
                BX = x;
            }
        }
    }

    int distance = 0;

    if (AY > BY)
    {
        distance += AY - BY;
    }
    else
    {
        distance += BY - AY;
    }

    if (AX > BX)
    {
        distance += AX - BX;
    }
    else
    {
        distance += BX - AX;
    }

    std::cout << distance << std::endl;

    return 0;
}

int RQ2()
{
    int map[3][4] =
    {
        { 3, 4, 1, 5 },
        { 3, 4, 1, 3 },
        { 5, 2, 3, 6 }
    };

    int sum[4] = {};

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            sum[i] += map[j][i];
        }
    }

    int index = 0;
    std::cin >> index;

    std::cout << sum[index] << std::endl;
    return 0;
}

int RQ3()
{
    char sentence[256] = {};
    std::cin >> sentence;

    char a = '0';
    char b = '0';
    std::cin >> a;
    std::cin >> b;

    size_t len = 0;
    for (len; len < 256; len++)
    {
        if (sentence[len] == '\0')
        {
            break;
        }
    }

    int AIdx = 0;
    int BIdx = 0;

    for (int i = 0; i < len; i++)
    {
        if (sentence[i] == a)
        {
            AIdx = i;
        }

        if (sentence[i] == b)
        {
            BIdx = i;
        }
    }

    if (AIdx - 1 >= 0)
    {
        sentence[AIdx - 1] = '#';
    }

    if (AIdx + 1 < len)
    {
        sentence[AIdx + 1] = '#';
    }

    if (BIdx - 1 >= 0)
    {
        sentence[BIdx - 1] = '#';
    }

    if (BIdx + 1 < len)
    {
        sentence[BIdx + 1] = '#';
    }

    for (int i = 0; i < len; i++)
    {
        std::cout << sentence[i];
    }

    std::cout << "\n";
    return 0;
}

int RQ4()
{
    char astro[4][3] = {};
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            std::cin >> astro[i][j];
        }
    }

    for (int i = 0; i < 3; i++)
    {
        int l = 3;
        for (int r = 3; r >= 0; r--)
        {
            if (astro[r][i] != '_')
            {
                if (l == r)
                {
                    l--;
                    continue;
                }
                astro[l--][i] = astro[r][i];
                astro[r][i] = '_';
            }
        }
    }

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            std::cout << astro[i][j];
        }
        std::cout << "\n";
    }
    return 0;
}

int RQ5()
{
    int vect[8] = {};

    for (int i = 0; i < 8; i++)
    {
        std::cin >> vect[i];
    }

    int bucket[10] = {};

    for (int i = 0; i < 8; i++)
    {
        bucket[vect[i]]++;
    }

    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < bucket[i]; j++)
        {
            std::cout << i << " ";
        }
    }

    std::cout << std::endl;
    return 0;
}

int RQ6()
{
    int map[4][3] =
    {
        { 1, 5, 3 },
        { 4, 5, 5 },
        { 3, 3, 5 },
        { 4, 6, 2 }
    };

    int a = 0;
    int b = 0;
    std::cin >> a;
    std::cin >> b;

    for (int y = 0; y < 4; y++)
    {
        for (int x = 0; x < 3; x++)
        {
            if (a <= map[y][x] && map[y][x] <= b)
            {
                map[y][x] = 0;
            }
        }
    }

    for (int y = 0; y < 4; y++)
    {
        for (int x = 0; x < 3; x++)
        {
            if (map[y][x] == 0)
            {
                std::cout << "# ";
            }
            else
            {
                std::cout << map[y][x] << " ";
            }
        }
        std::cout << "\n";
    }
    return 0;
}

int RQ7()
{
    int dir[4][2] =
    {
        { -1,  0 },
        {  0,  1 },
        {  1,  0 },
        {  0, -1 }
    };
    int map[7][7] =
    {
        { 0, 0, 0, 0, 0, 0, 0 },
        { 0, 0, 1, 0, 1, 0, 0 },
        { 0, 1, 2, 0, 2, 1, 0 },
        { 0, 0, 1, 2, 1, 0, 0 },
        { 0, 0, 2, 1, 0, 1, 0 },
        { 0, 1, 1, 0, 0, 0, 0 },
        { 0, 0, 0, 0, 0, 0, 0 }
    };

    int iy = 0;
    int ix = 0;
    std::cin >> iy;
    std::cin >> ix;

    map[iy][ix] = 1;

    int result = 0;

    for (int y = 0; y < 7; y++)
    {
        for (int x = 0; x < 7; x++)
        {
            if (map[y][x] == 2)
            {
                int count = 0;
                for (int i = 0; i < 4; i++)
                {
                    int ny = y + dir[i][0];
                    int nx = x + dir[i][1];

                    if (0 <= ny && ny < 7 && 0 <= nx && nx < 7 && map[ny][nx] == 1)
                    {
                        count++;
                    }
                }

                if (count == 4)
                {
                    result++;
                }
            }
        }
    }

    std::cout << result << std::endl;
    return 0;
}

bool Match(char *target, char *src)
{
    size_t targetLen = 0;
    for (targetLen; targetLen < 10; targetLen++)
    {
        if (target[targetLen] == '\0')
            break;
    }

    size_t srcLen = 0;
    for (srcLen; srcLen < 10; srcLen++)
    {
        if (src[srcLen] == '\0')
            break;
    }

    if (targetLen != srcLen)
    {
        return false;
    }

    for (int i = 0; i < srcLen; i++)
    {
        if (target[i] != src[i])
            return false;
    }

    return true;
}

int MatchOrder(char *order)
{
    if (Match("UP", order))
    {
        return 0;
    }

    if (Match("RIGHT", order))
    {
        return 1;
    }

    if (Match("DOWN", order))
    {
        return 2;
    }

    if (Match("LEFT", order))
    {
        return 3;
    }
}

struct Position
{
    int _y = 0;
    int _x = 0;

    Position(int y, int x)
    {
        _y = y;
        _x = x;
    }
    Position() {}
};

int RQ8()
{
    int dir[4][2] =
    {
        { -1,  0 },
        {  0,  1 },
        {  1,  0 },
        {  0, -1 }
    };

    char map[5][3] =
    {
        { '-', '-', '-' },
        { '-', '-', '-' },
        { 'A', 'T', 'K' },
        { '-', '-', '-' },
        { '-', '-', '-' }
    };

    std::unordered_map<char, Position> positionMap;
    std::unordered_map<char, Position> originPositionMap;

    for (int y = 0; y < 5; y++)
    {
        for (int x = 0; x < 3; x++)
        {
            if (map[y][x] != '-')
            {
                Position p(y, x);
                positionMap.insert({ map[y][x], p });
                originPositionMap.insert({ map[y][x], p });
            }
        }
    }

    char orderTarget[7] = {};
    char order[7][10] = {};
    int j = 0;
    int k = 0;
    for (int i = 0; i < 14; i++)
    {
        if (i % 2 == 0)
        {
            std::cin >> orderTarget[j++];
        }
        else
        {
            std::cin >> order[k++];
        }
    }

    for (int i = 0; i < 7; i++)
    {
        int orderIdx = MatchOrder(order[i]);
        positionMap[orderTarget[i]]._y += dir[orderIdx][0];
        positionMap[orderTarget[i]]._x += dir[orderIdx][1];
    }

    for (const auto& [target, position] : positionMap)
    {
        int originY = originPositionMap[target]._y;
        int originX = originPositionMap[target]._x;

        map[position._y][position._x] = target;
        map[originY][originX] = '-';
    }

    for (int y = 0; y < 5; y++)
    {
        for (int x = 0; x < 3; x++)
        {
            std::cout << map[y][x] << ' ';
        }
        std::cout << "\n";
    }

    return 0;
}