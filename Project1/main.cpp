#include<iostream>
#include<Windows.h>
#include <cstdlib>
#include<string>
#include <locale>
using namespace std;
/*
当然可以！下面是一道练习 for 循环、while 循环、continue、break
等控制语句的 C++ 编程题，适合提升你对这些语句的掌握能力。


---

题目：神奇数字过滤器

编写一个程序，要求用户输入两个正整数 start 和 end，
表示一个闭区间 [start, end]。程序的目标是找出这个区间内
所有能被3整除但不能被5整除的数，并满足以下规则：

1. 使用 for 循环遍历整个区间；
2. 在遍历时，如果当前数字是一个 “幸运数”（即个位数字是7），
就跳过它（使用 continue）；
3. 如果找到的数字总数超过了10个，就停止查找（使用 break）；
4. 将符合条件的数字打印出来，每个数字占一行；
5. 最后打印总共找到几个符合条件的数字。

---

 示例输入：

请输入start和end：
10 50

 示例输出：

12
18
21
24
27
33
36
39
42
48
共找到 10 个符合条件的数字（提前终止）。


 要求：

必须使用 for 和 while 至少各一次；

必须用到 continue 和 break；

边界处理要合理，例如 start > end 时提示用户并退出程序。

*/

void MagicalDigitalFilter() {
	cout << "输入两个整数表示区间" << endl;
	int start , end;
	cout << "请输入start:" << endl;
	cin >> start;
	cout << "请输入end: " << endl;
	cin >> end;
	if (start >= end) {
		
		puts("start 大于等于end,game over ");
		exit(EXIT_FAILURE);
		
	}
	int magic[10] = {};
	int count = 0;
	for (int i = start; i <= end; i++) {
		if (i % 3 == 0 && i % 5 != 0) {
			if (count >= 10) {
				break;
			}
			if (i % 10 == 7) {
				continue;
			}
			magic[count] = i;
			count++;
			
		}
	}
	int j = 0;
	printf("神奇数为: \n");
	while (j>=0) {
		if (j >= 10) {
			break;
		}
		cout << magic[j] << endl;
		j++;

	}

}
//水花仙数
void WaterFlowerFairyNumber() {
	//水花仙数是指一个三位数,其各个位数字的立方和等于该数字本身,例如
	//153 = 1*1*1 + 5* 5*5 + 3*3*3
	printf("153 百位: %d 十位: %d  个位: %d \n", 153 / 100, 153 / 10 % 10, 153 % 10);
	int hNum = 0;
	int tNum = 0;
	int gNum = 0;
	cout << "水花仙数有: " << endl;
	for (int i = 100; i < 1000; i++) {
		hNum = i / 100;
		tNum = i / 10 % 10;
		gNum = i % 10;
		if (i == hNum * hNum *hNum + tNum * tNum*tNum + gNum * gNum*gNum) {
			printf("%d\t", i);//153 370,371,407
		}
	}
}//斐波那契数列
void Fibonacci0() {
	//是一个数字序列,其中每个数字是前两个数字的总和,通常以0和1开始
	
	// 0 1 1 2   3 
	//第一项,第二项,第三项
	// 0    1     1  2   3  5
	// a   b      c
	//c = a+b
	//b = c
	//a = b
	int a = 0, b = 1;
	int next1;
	for (int i = 0; i <= 10; i++) {
		printf("%d\t",a);
		next1 = a + b;
		a = b;
		b = next1;

	}
}
void forExercise1() {
	cout << "请输入行数: ";
	int rows = 0;
	cin >> rows;
	for (int i = 1; i <= rows; i++) {
	
		for (int j = 0; j < i; j++) {
			printf("*");
		}
		cout << endl;
	}

}
void forExercise2() {
	cout << "请输入行数:";
	int rows = 0;
	cin >> rows;
	for (int i = rows; i > 0; i--) {
		
		for (int j = 1; j <= i; j++) {
			printf("*");
		}
		cout<<endl;
	}
}
void forExercise3() {
	cout << "请输入行数:";
	int rows = 0;
	cin >> rows;
	for (int i = 1; i <= rows; i++) {
		for (int k = 1; k <= rows - i; k++) {
			printf(" ");
		}
		for (int j = 1; j <= 2 * i - 1; j++) {
			printf("*");
		}
		cout << endl;
	}
}
void forExercise4() {//九九乘法表
	for (int i = 1; i <= 9; i++) {
		for (int j = 1; j <= i; j++) {
			printf(" %d * %d = %2d   ", j, i, i*j);
		}
		printf("\n");
	}
	
}
void buyChicken() {
	/*
	经典算法题:千鸡百钱.1000块钱，要买100只鸡.公鸡每只50块
   母鸡每只30块小鸡每3只10块问:一共有多少种买法?

	100 = m  + f +c
	1000 = 50m + 30f+(10/3)c
	c=
	*/
		int count = 0;
		for (int x = 0; x <= 100; x++) {         // 公鸡数量
			for (int y = 0; y <= 100 - x; y++) { // 母鸡数量
				int z = 100 - x - y;             // 小鸡数量
				// 小鸡 3 只 10 元，所以价格要用 10*z/3
				if (50 * x + 30 * y + (10 * z) / 3.0 == 1000) {
					cout << "公鸡: " << x
						<< " 母鸡: " << y
						<< " 小鸡: " << z << endl;
					count++;
				}
			}
		}
		cout << "总共有 " << count << " 种买法" << endl;

}
void stringExercise1() {

	cout << "请输入字符串: " << endl;
	string  str = "";
	getline(cin, str);
	cout << "请输入字符: " << endl;
	char ch;
	cin >> ch;//统计字符ch在字符串str中出现的次数
	//printf("str.begin() = %d, str.end()= %d \n", str.begin(), str.end());
	int countChar = count(str.begin(), str.end(), ch);
	cout << "coutChar: " << countChar << endl;

}
void strReverse1() {
	cout << "请输入字符串: " << endl;
	string str = "";
	getline(cin, str);
	int i = 0;
	int j = str.length()-1;
	char temp =' ';//这样写不行,当输入中文的时候,
	//汉字不是一个字一个字节,当进行交换是是按字节交换,
	//汉字就会被拆分,就会出现乱码
	while (i < j) {
		temp = str[i];
		str[i] = str[j];
		str[j] = temp;
		i++;
		j--;

	}
	cout << "反转后的字符串: " << str << endl;
	/*
	会出现乱码
	请输入字符串:
		打爆蔡徐坤
		反转后的字符串: だ煨滩虼
	*/
}



void strReverse2() {
	// 设置本地化以支持宽字符输入输出
	locale::global(locale(""));

	wcout << L"请输入字符串: " << endl;
	wstring str;
	getline(wcin, str);

	int i = 0;
	int j = str.length() - 1;
	while (i < j) {
		wchar_t temp = str[i];
		str[i] = str[j];
		str[j] = temp;
		i++;
		j--;
	}

	wcout << L"反转后的字符串: " << str << endl;
	/*
	不会出现乱码
	请输入字符串:
		打爆蔡徐坤
		反转后的字符串: 坤徐蔡爆打
*/
}
void DecimalConversion2_10() {
	cout << "请输入一个二进制字符串: " << endl;
	string obTwo = "";
	cin >> obTwo;
	int tw0 = 0;
	int p = 1;
	int obCount = 0;
	printf("%d", '0');//48
	for (int i = obTwo.length() - 1; i >= 0; i--) {
		tw0 = obTwo[i] - '0';//obTwo[i] = 49 ,
		obCount =obCount+ tw0 * p;
		p = p * 2;
	}
	cout << "该二进制对应的十进制是: " << obCount << endl;
}
void DecimalConversion10_2() {
	int num = 0;
	cout << "请输入一个十进制数字: ";
	cin >> num;
	int a[30] = {};
	int i = 0;
	while (num != 0) {
		a[i] = num % 2;
		num /= 2;
		i++;
	}
	puts("该数对应的二进制为: ");
	for (int j = i - 1; j >= 0; j--) {
		printf("%2d ", a[j]);
	}

}
void sumWords() {
	char line[256]; //'\0'就是 0
	int i = 0; // 访问字符串(字符数组)的下标
	int count = 0; //单词计数
	cout << "请输入一句话:";
	gets_s(line, sizeof(line));
	// 跳过前面的连续空格
	while (line[i] == ' ') i++; 
	while (line[i]) { // while(line[i] != '\0') '\0' 就是 0
	// 跳过连续的多个非空格组合(就是单词!) 
		while (line[i] && line[i] != ' ') i++;
		while(line[i] == ' ') i++; 
		count++;
	}
	cout << "一共有" << count << "个单词" << endl;
}

int main(void) {
	//std::cout << "hello,张晓斌" <<std::endl;
	//MagicalDigitalFilter();
	//WaterFlowerFairyNumber();
	//Fibonacci0();
	//forExercise1();
	//forExercise2();
	//forExercise3();
	//forExercise4();
	//buyChicken();
	//stringExercise1();
	//strReverse1();
	//strReverse2();
	//DecimalConversion2_10();
	//DecimalConversion10_2();
	sumWords();
	return 0;
}