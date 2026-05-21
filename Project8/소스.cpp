#include <iostream>

using namespace std;

void printStatus(string name, int stat[])
{
	cout << "================================================\n";
	cout << "       [용사"  << name << " 능력치]          \n";
	cout << "================================================\n";
	cout << "Hp는" << stat[0] << " Mp는" << stat[1] <<      " \n";
	cout << "공격력은" << stat[2] << " 방어력은" << stat[3] <<"\n";
	cout << "================================================\n";
}
int main()
{
	cout << "================================================\n";
	cout << "              [ 텍스트 모험 RPG ]               \n";
	cout << "================================================\n";
	cout << "용사의 이름을 입력해주세요: ";

	string name;
	cin >> name;

	int stat[4] = { 0 };
	
	while (true)
	{
		cout << "Hp와 Mp를 입력해주세요: ";
		cin >> stat[0] >> stat[1];

		if (stat[0] > 50 && stat[1] > 50)
		{
			break;
		}
		

		cout << "Hp와 Mp를 다시입력해주세요 \n";

	}

	while (true)
	{
		cout << "공격력과 방어력을 입력해주세요: ";
		cin >> stat[2] >> stat[3];

		if (stat[2] > 50 && stat[3] > 50)
		{
			break;
		}
			

		cout << "공격력과 방어력을 다시입력해주세요 \n";

	}
	
	int hpPonit = 5;
	int mpPonit = 5;
	bool isGameStart = false;
	int choice;

	cout << "\n* Hp포션 5개 Mp포션 5개가 기본 지급 되었습니다\n";


	

	

	
	



	

}
