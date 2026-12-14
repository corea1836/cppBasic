
#include <iostream>

void bbq(int x)
{
    if (x == 1)
    {
        return;
    }

    bbq(x - 1);
}
int Q1()
{
    int n = 4;

    bbq(n);
    return 0;
}

void Bunji(int n)
{
    std::cout << n << " ";
    if (n == 0)
    {
        return;
    }

    Bunji(n - 1);
    std::cout << n << " ";
}

int Q2()
{
    int n = 0;
    std::cin >> n;

    Bunji(n);
    return 0;
}

int Q3Arr[6] = {};

void Walk(int x)
{
    std::cout << Q3Arr[x] << " ";
    if (x == 5)
    {
        return;
    }

    Walk(x + 1);
    std::cout << Q3Arr[x] << " ";
}

int Q3()
{

    for (int i = 0; i < 6; i++)
    {
        std::cin >> Q3Arr[i];
    }

    Walk(0);
    return 0;
}

void abc(int x, int step)
{
    if (step == 4)
    {
        return;
    }

    abc(x + 2, step + 1);
    std::cout << x << " ";
}

int Q4()
{
    int input = 0;
    std::cin >> input;

    abc(input, 0);
    return 0;
}

char Q5arr[5] = {};

void Print(int x)
{
    if (x == 5)
    {
        std::cout << "\n";
        return;
    }

    std::cout << Q5arr[x];
    Print(x + 1);
    std::cout << Q5arr[x];
}

int Q5()
{
    std::cin >> Q5arr;

    Print(0);
    return 0;
}

void PrintAToZ(int a, int b, int current)
{
    if (current == b)
    {
        std::cout << current << " ";
        return;
    }

    std::cout << current << " ";
    PrintAToZ(a, b, current + 1);
    std::cout << current << " ";
}

int Q6()
{
    int a = 0;
    int b = 0;

    std::cin >> a;
    std::cin >> b;

    PrintAToZ(a, b, a);
    return 0;
}

int Q7Arr[8] = { 3, 7, 4, 1, 9, 4, 6, 2 };

void PrintIndex(int index)
{
    if (0 == index)
    {
        std::cout << Q7Arr[index] << " ";
        return;
    }

    std::cout << Q7Arr[index] << " ";
    PrintIndex(index - 1);
    std::cout << Q7Arr[index] << " ";
}

int Q7()
{
    int index = 0;
    std::cin >> index;

    PrintIndex(index);
    return 0;
}

void Divide(int n)
{
    if (n == 0)
    {
        return;
    }

    Divide(n / 2);
    std::cout << n << " ";
}

int Q8()
{
    int input = 0;
    std::cin >> input;

    Divide(input);
    return 0;
}

void BBQ(int level)
{
    if (level == 2)
    {
        return;
    }

    BBQ(level + 1);
}

int TQ1()
{
    BBQ(0);
    return 0;
}

int TQ2()
{
    char Arr[10] = {};
    std::cin >> Arr;

    int len = 0;
    for (len; len < 10; len++)
    {
        if (Arr[len] == '\0')
        {
            break;
        }
    }

    for (int j = len - 1; j >= 0; j--)
    {
        for (int i = j; i < len; i++)
        {
            std::cout << Arr[i];
        }
        std::cout << "\n";
    }

    return 0;
}

void PrintEqual(char *arr)
{
    int len = 0;
    for (len; len < 10; len++)
    {
        if (arr[len] == '\0')
        {
            break;
        }
    }

    if (len % 2 == 1)
    {
        std::cout << "다른문장\n";
        return;
    }

    int mid = len / 2;

    for (int i = 0; i < mid; i++)
    {
        if (arr[i] != arr[i + mid])
        {
            std::cout << "다른문장\n";
            return;
        }
    }

    std::cout << "동일한문장\n";
    return;
}

int TQ3()
{
    char Arr[10] = {};
    std::cin >> Arr;

    PrintEqual(Arr);

    return 0;
}

int Bit1[4][4] = {};
int Bit2[4][4] = {};

void Overlap()
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (Bit1[i][j] == 1 && Bit2[i][j] == 1)
            {
                std::cout << "걸린다\n";
                return;
            }
        }
    }

    std::cout << "걸리지않는다\n";
    return;
}

int TQ4()
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            std::cin >> Bit1[i][j];
        }
    }

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            std::cin >> Bit2[i][j];
        }
    }

    Overlap();
    return 0;
}

int TQ5()
{
    char input = '0';
    std::cin >> input;

    if (input - 3 < 'A')
    {
        int tmp = 3 - (input - 'A');
        input = 'Z' - tmp  + 1;
    } else
    {
        input = input - 3;
    }

    for (int i = 0; i < 7; i++)
    {
        if (input + 1 > 'Z')
        {
            std::cout << input << " ";
            input = 'A';
            continue;
        }

        std::cout << input++ << " ";
    }

    return 0;
}

int TQ6()
{
    int arr[7] = {};
    for (int i = 0; i < 7; i++)
    {
        std::cin >> arr[i];
    }

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j <= 3 + i; j++)
        {
            std::cout << arr[j] << " ";
        }

        std::cout << "\n";
    }
    return 0;
}

int TQ7()
{
    char arr[10] = {};
    std::cin >> arr;

    int len = 0;
    for (len; len < 10; len++)
    {
        if (arr[len] == '\0')
        {
            break;
        }
    }

    for (int i = 0; i < len; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            std::cout << arr[j] << " ";
        }
        std::cout << "\n";
    }
    return 0;
}

int TQ8()
{
    int arr1[4] = {};
    int arr2[4] = {};

    for (int i = 0; i < 4; i++)
    {
        std::cin >> arr1[i];
    }

    for (int i = 0; i < 4; i++)
    {
        std::cin >> arr2[i];
    }

    int sorted[8] = {};

    int l = 0;
    int r = 0;

    int idx = 0;

    while (l < 4 && r < 4)
    {
        if (arr1[l] < arr2[r])
        {
            sorted[idx++] = arr1[l++];
        }
        else
        {
            sorted[idx++] = arr2[r++];
        }
    }

    if (l < 4)
    {
        sorted[idx++] = arr1[l++];
    }

    if (r < 4)
    {
        sorted[idx++] = arr2[r++];
    }

    for (int i = 0; i < 8; i++)
    {
        std::cout << sorted[i] << " ";
    }

    std::cout << "\n";

    return 0;
}

int TQ9Map[4][5] =
{
    { 3, 5, 4, 2, 5 },
    { 3, 3, 3, 2, 1 },
    { 3, 2, 6, 7, 8 },
    { 9, 1, 1, 3, 2 }
};

int findMax(int sy, int sx, int tY, int tX)
{
    int sum = 0;

    for (int y = sy; y < sy + tY; y++)
    {
        for (int x = sx; x < sx + tX; x++)
        {
            sum += TQ9Map[y][x];
        }
    }

    return sum;
}

int TQ9()
{
    int y = 0;
    int x = 0;

    std::cin >> y;
    std::cin >> x;

    int max = INT_MIN;
    int maxY = 0;
    int maxX = 0;
    for (int i = 0; i <= 4 - y; i++)
    {
        for (int j = 0; j <= 5 - x; j++)
        {
            int sum = findMax(i, j, y, x);
            if (max < sum)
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

class Tower
{
public:
    Tower() {}
    Tower(int height)
        : _height(height)
    {}


    int GetHeight()
    {
        return _height;
    }

private:
    int _height = 0;
};

int OOPQ1()
{
    Tower myTower;
    Tower seoulTower(100);

    std::cout << "높이는 " << myTower.GetHeight() << "미터" << std::endl;
    std::cout << "높이는 " << seoulTower.GetHeight() << "미터" << std::endl;
    return 0;
}

class Person
{
public:
    Person() {}

    std::string GetName()
    {
        return name;
    }

    std::string GetTel()
    {
        return tel;
    }

    void Set(std::string name, std::string tel)
    {
        (*this).name = name;
        (*this).tel = tel;
    }
private:
    std::string name;
    std::string tel;
};

int OOPQ2()
{
    Person people[3] = {};

    for (int i = 0; i < 3; i++)
    {
        std::string name;
        std::string tel;
        std::cin >> name;
        std::cin >> tel;

        people[i].Set(name, tel);
    }

    for (int i = 0; i < 3; i++)
    {
        std::cout << "Name: " << people[i].GetName() << " Tel: " << people[i].GetTel() << "\n";
    }
    return 0;
}

