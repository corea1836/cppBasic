
#include <iostream>

int SortColors()
{
    int input[256] = {};
    int n = 0;
    std::cin >> n;
    for (int i = 0; i < n; i++)
    {
        std::cin >> input[i];
    }

    for (int i = 1; i < n; i++)
    {
        for (int j = i; j >= 1; j--)
        {
            if (input[j] >= input[j - 1])
            {
                break;
            }
            int temp = input[j];
            input[j] = input[j - 1];
            input[j - 1] = temp;
        }
    }

    for (int i = 0; i < n; i++)
    {
        std::cout << input[i] << " ";
    }

    std::cout << "\n";
    return 0;
}

int SortColorsWithExtraSpace()
{
    int arr[256] = {};
    int n = 0;
    std::cin >> n;
    for (int i = 0; i < n; i++)
    {
        std::cin >> arr[i];
    }

    int map[256] = {};
    int max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        map[arr[i]]++;
        if (max < arr[i])
        {
            max = arr[i];
        }
    }

    for (int i = 0; i <= max; i++)
    {
        for (int j = 0; j < map[i]; j++)
        {
            std::cout << i << " ";
        }
    }

    std::cout << "\n";

    return 0;
}

int TopKFrequent()
{
    //TODO: n log n??
    int arr[256] = {};
    int n = 0;
    std::cin >> n;
    for (int i = 0; i < n; i++)
    {
        std::cin >> arr[i];
    }

    int k = 0;
    std::cin >> k;

    int DAT[256] = {};

    for (int i = 0; i < n; i++)
    {
        DAT[arr[i]]++;
    }

    while (k > 0)
    {
        int max = INT_MIN;
        for (int i = 0; i < 256; i++)
        {
            if (DAT[i] > max)
            {
                max = i;
            }
        }

        std::cout << max << " ";
        DAT[max] = 0;
        k--;
    }

    std::cout << "\n";
    return 0;
}

int KthLargest()
{
    int DAT[256] = {};
    int n = 0;
    std::cin >> n;
    int max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        int j = 0;
        std::cin >> j;
        DAT[j]++;
        if (max < j)
        {
            max = j;
        }
    }
    int k = 0;
    std::cin >> k;

    while (max > 0 && k != 0)
    {
        if (DAT[max] == 0)
        {
            max--;
            continue;
        }

        DAT[max]--;
        k--;
    }

    std::cout << max;
    return 0;
}

int find(int* arr, bool* visited, int n, int l, int r)
{
    int mid = (l + r) / 2;
    if (mid == 0 || mid == n || visited[mid])
    {
        return -1;
    }

    visited[mid] = true;

    int peek = -1;
    if (arr[mid] > arr[mid - 1] && arr[mid] > arr[mid + 1])
    {
        peek = arr[mid];
        return peek;
    }

    peek = find(arr, visited, n, l, mid);
    peek = find(arr, visited, n, mid, r);

    return peek;
}

//TODO: 질문하기 -> 문제 조건이 log n 이라 반씩 쪼개서 찾는 방법을 썼는데이것도 전체 탐색하면 n 아닌가? 그러면 투포인터로 l, r 양끝에서 하나씩
// 좁히는거랑 뭐가 다른거지?
int FindPeek()
{
    int arr[256] = {};
    int n = 0;
    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        std::cin >> arr[i + 1];
    }
    arr[0] = -1;
    arr[n + 1] = -1;

    bool visited[256] = { false };

    int result = find(arr, visited, n + 2, 0, n + 2);

    if (result != -1)
        std::cout << result - 1 << "\n";
    else
        std::cout << result << "\n";

    return 0;
}

int findStartIdx(int *arr, int n, int target)
{
    int l = 0;
    int r = n;

    while (l <= r)
    {
        int mid = (l + r) / 2;

        if (arr[mid] == target)
        {
            if (mid == 0)
                return 0;

            if (arr[mid - 1] < target)
                return mid;

            r = mid - 1;
        }
        else if (arr[mid] < target)
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }

    return -1;
}

int findEndIdx(int *arr, int n, int target)
{
    int l = 0;
    int r = n;

    while (l <= r)
    {
        int mid = (l + r) / 2;

        if (arr[mid] == target)
        {
            if (mid == n - 1)
                return n - 1;

            if (arr[mid + 1] > target)
                return mid;

            l = mid + 1;
        }
        else if (arr[mid] < target)
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }

    return -1;
}

int SearchRange()
{
    int nums[256] = {};
    int n = 0;
    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        std::cin >> nums[i];
    }

    int target = 0;
    std::cin >> target;

    int startIdx = findStartIdx(nums, n, target);
    int endIdx = findEndIdx(nums, n, target);

    if (n == 0)
    {
        std::cout << "-1 -1\n" ;
    }
    else
    {
        std::cout << startIdx << " " << endIdx << std::endl;
    }
    return 0;
}

//TODO: 2차원 배열일 때 두 원소 switching 하는법? int arr[2] a <-> b 바꾸는법
//TODO: 입력 예쁘게 받는법? 1, 2, 3, 4,5    배열 받을 때 어떻게 cin으로 한 번에 받을까? 혹은
int MergeInterval()
{
    int n = 0;
    std::cin >> n;
    int intervals[256][2] = {};

    for (int i = 0; i < n; i++)
    {
        std::cin >> intervals[i][0];
        std::cin >> intervals[i][1];
    }

    int result[256][2] = {};

    for (int i = 1; i < n; i++)
    {
        for (int j = i; j > 0; j--)
        {
            if (intervals[j - 1][0] <= intervals[j][0])
                break;
            int temp[2] = { intervals[j][0], intervals[j][1] };
            intervals[j][0] = intervals[j - 1][0];
            intervals[j][1] = intervals[j - 1][1];

            intervals[j - 1][0] = temp[0];
            intervals[j - 1][1] = temp[1];
        }
    }

    int resultIdx = 0;
    int l = 0;
    while (l < n)
    {
        int temp[2] = { intervals[l][0], intervals[l][1] };
        int r = l + 1;
        while (r < n)
        {
            if (temp[0] <= intervals[r][0] && intervals[r][0] <= temp[1])
            {
                temp[1] = intervals[r][1];
                r++;
            }
            else
            {
                break;
            }
        }
        result[resultIdx][0] = temp[0];
        result[resultIdx][1] = temp[1];
        resultIdx++;
        l = r;
    }

    std::cout << "[";
    for (int i = 0; i < resultIdx; i++)
    {
        std::cout << "[" << result[i][0] << "," << result[i][1] << "], ";
    }
    std::cout << "]\n";

    return 0;
}

int findReversal(int *arr, int n)
{
    int l = 0;
    int r = n - 1;

    if (arr[l] < arr[r] || n == 1)
        return -1;

    while (l < r)
    {
        int mid = (l + r) / 2;
        if (arr[mid - 1] > arr[mid])
        {
            return mid;
        }

        if (arr[mid] > arr[mid + 1])
        {
            return mid + 1;
        }

        if (arr[l] > arr[mid])
        {
            r = mid;
        }
        else if (arr[mid] > arr[r])
        {
            l = mid;
        }
    }
}

int find(int *arr, int l, int r, int target)
{
    while (l < r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] == target)
        {
            l = mid;
            break;
        }
        else if (arr[mid] < target)
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }

    if (arr[l] == target)
    {
        return l;
    }
    else
    {
        return -1;
    }
}

//TODO: 조건 찾는게 너무 어려움. 범위 조절 헤깔림(뒤틀린 지점 찾는데 일반 이진탐색에서 쓰는 대소비교가 아니라 조건에 따라 범위 조절하는게 어려움)
int SearchRotate()
{
    int nums[256] = {};
    int n = 0;
    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        std::cin >> nums[i];
    }
    int idx = findReversal(nums, n);
    int target = 0;
    std::cin >> target;

    int result = 0;

    if (idx == -1)
    {
        result = find(nums, 0, n - 1, target);
    }
    else if (nums[idx] <= target && target <= nums[n - 1])
    {
        result = find(nums, idx, n - 1, target);
    }
    else
    {
        result = find(nums, 0, idx - 1, target);
    }

    std::cout << result << "\n";
    return 0;
}

int findNearestIdx()
{

}

struct Reservation
{
    int start = 0;
    int end = 0;

    Reservation() {}

    Reservation(int st, int ed)
    {
        start = st;
        end = ed;
    }
};

int MeetingRooms2()
{
    int intervals[6][2] =
    {
        { 1, 4 },
        { 5, 8 },
        { 6, 9 },
        { 2, 5 },
        { 3, 7 },
        { 8, 10 }
    };

    for (int i = 1; i < 6; i++)
    {
        for (int j = i; j > 1; j--)
        {
            if (intervals[j][1] > intervals[j - 1][1])
            {
                break;
            }

            int temp[2] = {};
            temp[0] = intervals[j][0];
            temp[1] = intervals[j][1];

            intervals[j][0] = intervals[j - 1][0];
            intervals[j][1] = intervals[j - 1][1];
            intervals[j - 1][0] = temp[0];
            intervals[j - 1][1] = temp[1];
        }
    }

    int n = 0;
    Reservation reservs[256] = {};

    reservs[n++] = Reservation(intervals[0][0], intervals[0][1]);

    for (int i = 1; i < 6; i++)
    {
        bool in = false;
        for (int j = 0; j < n; j++)
        {
            if (reservs[j].end <= intervals[i][0])
            {
                reservs[j].end = intervals[i][1];
                in = true;
                break;
            }
        }
        if (in == false)
        {
            reservs[n++] = Reservation(intervals[i][0], intervals[i][1]);
        }

        for (int y = 1; y < n; y++)
        {
            for (int x = y; x > 0; x--)
            {
                if (reservs[x - 1].end <= reservs[x].end)
                {
                    break;
                }
                Reservation temp(reservs[x].start, reservs[x].end);
                reservs[x] = reservs[x - 1];
                reservs[x - 1] = temp;
            }
        }
    }

    std::cout << n << "\n";
    return 0;
}

int matrix[5][5] =
{
    { 1,   4,  7,  11, 15 },
    { 2,   5,  8,  12, 19 },
    { 3,   6,  13, 16, 22 },
    { 9,  10,  14, 17, 24 },
    { 18, 21,  23, 26, 30 }
};

bool search(int y, int target)
{
    int l = 0;
    int r = 4;

    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (matrix[y][mid] == target)
        {
            return true;
        }
        else if (matrix[y][mid] < target)
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }

    return false;
}

int main()
{
    int target = 0;
    std::cin >> target;
    bool found = false;
    for (int y = 0; y < 5; y++)
    {
        found = search(y, target);
        if (found)
            break;
    }

    std::cout << found << "\n";
    return 0;
}