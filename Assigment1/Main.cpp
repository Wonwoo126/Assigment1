#include <iostream>
#include <string>
using namespace std;

void setPhotion(int count, int* p_HPPotion, int* p_MPPotion){
	*p_HPPotion = count; // HP 포션 설정
	*p_MPPotion = count; // MP 포션 설정
	cout << "* 포션이 지급되었습니다. (HP, MP 포션 각 " << count << "개)" << endl;
}

void usePhotion(int* status, int* potion, int N) {
	string check[2] = { "HP", "MP" };
	
	if (*potion > 0) {
		*status += 20;
		(*potion)--;
		cout << "* "<< check[N] <<"가 20 회복되었습니다. 포션이 1개 차감됩니다. " << endl;
		cout << "현재 " << check[N] << ": " << *status << endl;
		cout << "남은 포션 수: " << *potion << endl;
	}
	else {
		cout << "포션이 부족합니다." << endl;
	}
}

int main() {
	int status[4] = { 0, 0, 0, 0 }; // HP, MP, 공격력, 방어력
	int potion[2] = { 0, 0 }; // HP 포션, MP 포션
	int menu;

	while (1) {
		cout << "HP와 MP를 입력해주세요.: ";
		cin >> status[0] >> status[1]; // HP 입력

		if (status[0] <= 50 || status[1] <= 50) {
			cout << "HP나 MP의 값이 너무 작습니다. 다시 입력해주세요." << endl;
			continue;
		}
		else break;
	}
	while (1) {
		cout << "공격력과 방어력을 입력해주세요.: ";
		cin >> status[2] >> status[3]; // 공격력 입력
		if (status[2] <= 0 || status[3] <= 0) {
			cout << "공격력이나 방어력의 값이 너무 작습니다. 다시 입력해주세요." << endl;
			continue;
		}
		else break;
	}
	setPhotion(5, potion, potion+1); // 포션 지급

	cout << "=============================================" << endl;
	cout << "<스탯 관리 시스템>" << endl;
	cout << "1. HP 회복" << endl;
	cout << "2. MP 회복" << endl;
	cout << "3. HP 강화" << endl;
	cout << "4. MP 강화" << endl;
	cout << "5. 공격 스킬 사용" << endl;
	cout << "6. 필살기 사용" << endl;
	cout << "7. 나가기" << endl;
	while (1) {
		cout << "번호를 선택해주세요: ";
		cin >> menu; // 메뉴 선택

		switch (menu) {
			case 1: // HP 회복
				usePhotion(status, potion, 0); // HP 포션 사용
				continue;
			case 2: // MP 회복
				usePhotion(status + 1, potion + 1, 1); // MP 포션 사용
				continue;
			case 3: // HP 강화
				status[0] *= 2;
				cout << "HP가 2배로 증가되었습니다 "<< endl;
				cout << "현재 HP: " << status[0] << endl;
				continue;
			case 4: // MP 강화
				status[1] *= 2;
				cout << "MP가 2배로 증가되었습니다 " << endl;
				cout << "현재 MP: " << status[1] << endl;
				continue;
			case 5: // 공격 스킬 사용
				if (status[1] < 50)
				{
					cout << "스킬 사용이 불가합니다." << endl;
					continue;
				}
				cout << "* 스킬을 사용하여 MP가 50 소모되었습니다."<< endl;
				status[1] -= 50; // MP 소모
				cout << "현재 MP: " << status[1] << endl;
				continue;
			case 6: // 필살기 사용
				if(status[1] <= 0)
				{
					cout << "필살기 사용이 불가합니다." << endl;
					continue;
				}
				cout << "* 필살기를 사용하여 MP가 50% 소모되었습니다."<< endl;
				status[1] /= 2;
				cout << "현재 MP: " << status[1] << endl;
				continue;
			case 7: // 나가기
				cout << "프로그램을 종료합니다." << endl;
				return 0;
			default:
				cout << "잘못된 선택입니다. 다시 시도해주세요." << endl;
		}
		
	}

	return 0;
}