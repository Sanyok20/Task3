#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    int choose;
    int n = 5;
    cout << "Меню вибору фігур\n";
    cout << "По діагоналі правий верхній кут, введіть - 1\n";
    cout << "По діагоналі лівий нижній кут, введіть - 2\n";
    cout << "У формі листа, введіть - 3\n";
    cout << "У формі перевернутого листа, введіть - 4\n";
    cout << "У формі пісочних часів, введіть - 5\n";
    cout << "У формі перевернутих пісочних часів, введіть - 6\n";
    cout << "У формі повернутого вліво листа, введіть - 7\n";
    cout << "У формі повернутого вправо листа, введіть - 8\n";
    cout << "По діагоналі лівий верхній кут, введіть - 9\n";
    cout << "По діагоналі правий нижній кут, введіть - 10\n";
    cout << "Ваш вибір : ";
    cin >> choose;
    switch (choose)
    {
    case 1:
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j >= i)
                {
                    cout << "*";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << "\n";
        }
        break;
    case 2:
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j <= i)
                {
                    cout << "*";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << "\n";
        }
        break;
    case 3:
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j >= i && j < n - i)
                {
                    cout << "*";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << "\n";
        }
        break;
    case 4:
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j <= i && j >= n - i - 1)
                {
                    cout << "*";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << "\n";
        }
        break;
    case 5:
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if ((j >= i && j <= n - i - 1) || (j <= i && j >= n - i - 1))
                {
                    cout << "*";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << "\n";
        }
        break;
    case 6:
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if ((j >= i && j >= n - i - 1) || (j <= i && j <= n - i - 1))
                {
                    cout << "*";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << "\n";
        }
        break;
    case 7:
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j <= i && j <= n - i - 1)
                {
                    cout << "*";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << "\n";
        }
        break;
    case 8:
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j >= i && j >= n - i - 1)
                {
                    cout << "*";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << "\n";
        }
        break;
    case 9:
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j <= n - i - 1)
                {
                    cout << "*";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << "\n";
        }
        break;
    case 10:
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j >= n - i - 1)
                {
                    cout << "*";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << "\n";
        }
        break;

    }
    cout << "-----\n";
    int num;
    int choise;
    cout << "Визначити к-сть цифр в числі, введіть - 1\n";
    cout << "Порахувати суму цифр в числі, введіть - 2\n";
    cout << "Середнє арифметичне цифр в числі, введіть - 3\n";
    cout << "Визначити к-сть нулів в числі, введіть - 4\n";
    cout << "Виберіть опцію : ";
    cin >> choise;
    cout << "Введіть число : ";
    cin >> num;
    int count_of_digits = 0;
    int sum_of_digits = 0;
    float average_of_digits = 0.0;
    int count_of_zeroes = 0;
    int number = (num < 0) ? -num : num;
    if (number == 0) 
    {
        count_of_digits = 1;
        count_of_zeroes = 1;
    } else {
        while (number > 0)
        {
            int digit = number % 10;
            sum_of_digits += digit;
            if (digit == 0)
            {
                count_of_zeroes++;
            }
            count_of_digits++;
            number /= 10;
        }
    }

    switch (choise)
    {
    case 1:
        cout << "К-сть цифр у цьому числі = " << count_of_digits << "\n";
        break;
    case 2:
        cout << "Сума цифр у цьому числі = " << sum_of_digits << "\n";
        break;
    case 3:
        average_of_digits = (float)sum_of_digits / count_of_digits;
        cout << "Середнє арифметичне цифр у цьому числі = " << average_of_digits << "\n";
        break;
    case 4:
        cout << "К-сть нулів у цьому числі = " << count_of_zeroes << "\n";
        break;
    default:
        cout << "Некоректна опція";
    }
    cout << "-----------------------------\n";
    int size;
    int amount;
    cout << "Введіть розмір клітинки : ";
    cin >> size;
    cout << "Введіть к-сть клітинок : ";
    cin >> amount;
    for (int i = 0; i < amount * size; i++)
    {
        for (int j = 0; j < amount * size; j++)
        {
            if ((i / size + j / size) % 2 == 0)
            {
                cout << "*";
            }
            else 
            {
                cout << "_";
            }
        }
        cout << "\n";
    }
    cout << "--------------------\n";
}

