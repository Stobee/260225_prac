#include <iostream>
#include <conio.h>



int main()
{
	int Array1[10] = { 0, };


	for (int i = 0; i < 10; i++)
	{
		Array1[i] = i + 1;
		std::cout << Array1[i] << ", " << std::endl;

	}

	int PlusEach = 0;
	int MultipleOfThree[33] = { 0, };

	for (int i = 0; i < 100; i++)
	{
		PlusEach += (i + 1); // 더하기

	}
	for (int i = 2; i <= 100; i += 2)
	{
		PlusEach += i;
	}

	int Map[10][10] = {
		{ 1,1,1,1,1,1,1,1,1,1 },
		{ 1,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,1 },
		{ 1,1,1,1,1,1,1,1,1,1 }
	};

	int PlayerX = 1;
	int PlayerY = 1;


	//GameLoop
	//Frame
	for(;;)
	{
		//Render
		for (int Y = 0; Y < 10; ++Y)
	{
		for (int X = 0; X < 10; ++X)
		{
			if (PlayerX == X && PlayerY == Y)
			{
				std::cout << "%";
			}
			else if (Map[Y][X] == 1)
			{
				std::cout << "#";
			}
			else if (Map[Y][X] == 0)
			{
				std::cout << " ";
			}

		}
		std::cout << std::endl;


	}	//Input
		int Temp;
		Temp = _getch();

		//Process
			if (Temp == 87 || Temp == 119)
			{
				PlayerY--;
				if (PlayerY == 0) {
					PlayerY++; // 벽에 막히는 것이 위치를 되돌리는 것으로 구현됨
				}
			}
			if (Temp == 65 || Temp == 97)
			{
				PlayerX--;
				if (PlayerX == 0)
				{
					PlayerX++;
				}
			}
			if (Temp == 68 || Temp == 100)
			{
				PlayerX++;
				if (PlayerX == 9) {
					PlayerX--;
				}
			}
			if (Temp == 83 || Temp == 115)
			{
				PlayerY++;
				if (PlayerY == 9) {
					PlayerY--;
				}
			}
		
	
		
		system("cls");
}		
	return 0;
}