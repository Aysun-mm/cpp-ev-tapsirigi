#include <iostream>
#include <cmath>
using namespace std;

int main() {
	//// Level 1
	//// Task 1
	//string ad;
	//cin >> ad;
	//cout << "Salam, " << ad << "!" << endl;

	//// Task 2
	//int a, b;
	//cin >> a >> b;
	//cout << a + b << " " << a - b << " " << a * b << " " << (float)a / b << endl;

	//// Task 3
	//int n;
	//cin >> n;
	//cout << n * n << " " << n * n * n << endl;

	//// Task 4
	//double r;
	//cin >> r;
	//cout << 3.14 * r * r << " " << 2 * 3.14 * r << endl;

	//// Task 5
	//double c;
	//cin >> c;
	//cout << (c * 9 / 5) + 32 << endl;

	//// Task 6
	//double x, y, z;
	//cin >> x >> y >> z;
	//cout << (x + y + z) / 3 << endl;

	//// Task 7
	//int s1, s2, temp;
	//cin >> s1 >> s2;
	//temp = s1;
	//s1 = s2;
	//s2 = temp;
	//cout << s1 << " " << s2 << endl;

	//// Task 8
	//double teref;
	//cin >> teref;
	//cout << teref * teref << " " << 4 * teref << endl;

	//// Task 9
	//int saniye;
	//cin >> saniye;
	//cout << saniye / 3600 << " " << (saniye % 3600) / 60 << " " << saniye % 60 << endl;

	//// Level 2
	//// Task 1
	//int a, b;
	//cin >> a >> b;
	//cout << (a > b ? a : b) << endl;

	//// Task 2
	//int n;
	//cin >> n;
	//if (n > 0) cout << "Musbet" << endl;
	//else if (n < 0) cout << "Menfi" << endl;
	//else cout << "Sifir" << endl;

	//// Task 3
	//int x, y, z;
	//cin >> x >> y >> z;
	//cout << max(x, max(y, z)) << endl;

	//// Task 4
	//int t;
	//cin >> t;
	//cout << (t % 2 == 0 ? "Cut" : "Tek") << endl;

	//// Task 5
	//int bal;
	//cin >> bal;
	//if (bal >= 0 && bal <= 50) cout << "F" << endl;
	//else if (bal <= 60) cout << "E" << endl;
	//else if (bal <= 70) cout << "D" << endl;
	//else if (bal <= 80) cout << "C" << endl;
	//else if (bal <= 90) cout << "B" << endl;
	//else if (bal <= 100) cout << "A" << endl;

	//// Task 6
	//int ay;
	//cin >> ay;
	//if (ay == 12 || ay == 1 || ay == 2) cout << "Qis" << endl;
	//else if (ay >= 3 && ay <= 5) cout << "Yaz" << endl;
	//else if (ay >= 6 && ay <= 8) cout << "Yay" << endl;
	//else if (ay >= 9 && ay <= 11) cout << "Payiz" << endl;

	//// Task 7
	//double num1, num2;
	//char op;
	//cin >> num1 >> op >> num2;
	//switch (op) {
	//case '+': cout << num1 + num2; break;
	//case '-': cout << num1 - num2; break;
	//case '*': cout << num1 * num2; break;
	//case '/': cout << num1 / num2; break;
	//}
	//cout << endl;

	//// Level 3
	//// Task 1
	//for (int i = 1; i <= 10; i++) cout << i << " ";
	//cout << endl;
	//
	//// Task 2
	//for (int i = 2; i <= 100; i += 2) cout << i << " ";
	//cout << endl;
	//
	//// Task 3
	//int sum = 0;
	//for (int i = 1; i <= 100; i++) sum += i;
	//cout << sum << endl;
	//
	//// Task 4
	//int n;
	//cin >> n;
	//long long fakt = 1;
	//for (int i = 1; i <= n; i++) fakt *= i;
	//cout << fakt << endl;
	//
	//// Task 5
	//int m, cem = 0;
	//cin >> m;
	//while (m != 0) {
	//	cem += m % 10;
	//	m /= 10;
	//}
	//cout << cem << endl;
	//
	//// Task 6
	//int s, toplam = 0;
	//cin >> s;
	//for (int i = 1; i <= s; i++) toplam += i;
	//cout << toplam << endl;
	//
	//// Task 7
	//int eded, toplam2 = 0;
	//while (true) {
	//	cin >> eded;
	//	if (eded == 0) break;
	//	toplam2 += eded;
	//}
	//cout << toplam2 << endl;
	//
	//// Task 8
	//int num, ters = 0;
	//cin >> num;
	//while (num != 0) {
	//	ters = ters * 10 + num % 10;
	//	num /= 10;
	//}
	//cout << ters << endl;
	//
	//// Task 9
	//int p;
	//cin >> p;
	//bool sade = true;
	//if (p < 2) sade = false;
	//for (int i = 2; i * i <= p; i++)
	//	if (p % i == 0) sade = false;
	//cout << (sade ? "Sade" : "Murekkeb") << endl;
	//
	//// Task 10
	//int N;
	//cin >> N;
	//int a = 0, b = 1;
	//for (int i = 0; i < N; i++) {
	//	cout << a << " ";
	//	int c = a + b;
	//	a = b;
	//	b = c;
	//}
	//cout << endl;
	//
	//// Task 11
	//for (int i = 1; i <= 10; i++) {
	//	for (int j = 1; j <= 10; j++)
	//		cout << i * j << " ";
	//	cout << endl;
	//}
	//
	//// Task 12
	//int bolen;
	//cin >> bolen;
	//for (int i = 1; i <= bolen; i++)
	//	if (bolen % i == 0) cout << i << " ";
	//cout << endl;
	//
	//// Task 13
	//int pal;
	//cin >> pal;
	//int tpal = pal, rev = 0;
	//while (tpal != 0) {
	//	rev = rev * 10 + tpal % 10;
	//	tpal /= 10;
	//}
	//cout << (rev == pal ? "Palindrome" : "Palindrome deyil") << endl;
	//
	//// Task 14
	//for (int i = 1; i <= 100; i++)
	//	if (i % 3 == 0 && i % 7 == 0) cout << i << " ";
	//cout << endl;
	//
	//// Task 15
	//int count, val, total = 0;
	//cin >> count;
	//for (int i = 0; i < count; i++) {
	//	cin >> val;
	//	total += val;
	//}
	//cout << total << endl;

	//// Level 4
	//// Task 1
	//int n, sum = 0;
	//cin >> n;
	//for (int i = 2; i <= n; i += 2) sum += i * i;
	//cout << sum << endl;

	//// Task 2
	//int num, count = 0;
	//cin >> num;
	//int temp = num;
	//while (temp != 0) {
	//	count++;
	//	temp /= 10;
	//}
	//cout << count << endl;

	//// Task 3
	//int N;
	//cin >> N;
	//for (int i = 2; i < N; i++) {
	//	bool sade = true;
	//	for (int j = 2; j * j <= i; j++)
	//		if (i % j == 0) sade = false;
	//	if (sade) cout << i << " ";
	//}
	//cout << endl;

	//// Task 4
	//for (int i = 100; i < 1000; i++) {
	//	int a = i / 100, b = (i / 10) % 10, c = i % 10;
	//	if (a + b + c == 10) cout << i << " ";
	//}
	//cout << endl;

	//// Task 5
	//int d;
	//cin >> d;
	//int say = 0;
	//for (int i = 1; i <= d; i++)
	//	if (d % i == 0) say++;
	//cout << say << endl;

	//// Task 6
	//int M;
	//cin >> M;
	//int minv = M, maxv = -M, sum2 = 0, x;
	//for (int i = 0; i < M; i++) {
	//	cin >> x;
	//	sum2 += x;
	//	if (x < minv) minv = x;
	//	if (x > maxv) maxv = x;
	//}
	//cout << minv << " " << maxv << " " << (double)sum2 / M << endl;

	//// Task 7
	//for (int i = 1; i <= 999; i++) {
	//	int tmp = i, s = 0, len = 0, t = i;
	//	while (t != 0) {
	//		len++;
	//		t /= 10;
	//	}
	//	t = i;
	//	while (t != 0) {
	//		int digit = t % 10;
	//		s += pow(digit, len);
	//		t /= 10;
	//	}
	//	if (s == i) cout << i << " ";
	//}
	//cout << endl;

	//// Task 8
	//int n;
	//cin >> n;
	//int ikiQuvvet = 1;

	//while (ikiQuvvet * 2 <= n)
	//	ikiQuvvet *= 2;

	//while (ikiQuvvet > 0) {
	//	cout << n / ikiQuvvet;
	//	n %= ikiQuvvet;
	//	ikiQuvvet /= 2;
	//}
	//cout << endl;

	//// Task 9
	//for (int i = 1; i <= 1000; i++) {
	//	int rev = 0, temp2 = i;
	//	while (temp2 != 0) {
	//		rev = rev * 10 + temp2 % 10;
	//		temp2 /= 10;
	//	}
	//	if (rev == i) cout << i << " ";
	//}
	//cout << endl;

	//// Task 10
	//double res = 0, val;
	//char op;
	//cin >> res;
	//while (cin >> op && op != '=') {
	//	cin >> val;
	//	if (op == '+') res += val;
	//	else if (op == '-') res -= val;
	//	else if (op == '*') res *= val;
	//	else if (op == '/') res /= val;
	//}
	//cout << res << endl;

	//// Task 11
	//int f1 = 0, f2 = 1;
	//while (f1 < 1000) {
	//	cout << f1 << " ";
	//	int next = f1 + f2;
	//	f1 = f2;
	//	f2 = next;
	//}
	//cout << endl;

	//// Task 12
	//int mk;
	//cin >> mk;
	//int sumd = 0;
	//for (int i = 1; i < mk; i++)
	//	if (mk % i == 0) sumd += i;
	//cout << (sumd == mk ? "Mukemmel" : "Deyil") << endl;

	//// Task 13
	//
	//int n, eded, i = 0;
	//int cutCem = 0, tekCem = 0;
	//
	//cin >> n;
	//while (i < n) {
	//	cin >> eded;
	//	if (i % 2 == 0) cutCem += eded;
	//	else tekCem += eded;
	//	i++;
	//}
	//cout << cutCem << " " << tekCem << endl;

	//// Task 14
	//int e;
	//cin >> e;
	//int rev2 = 0, tmp2 = e;
	//while (tmp2 != 0) {
	//	rev2 = rev2 * 10 + tmp2 % 10;
	//	tmp2 /= 10;
	//}
	//cout << (rev2 == e ? "==" : "!=") << endl;

	//// Task 15
	//int inp, maxed;
	// cin >> inp;
	// maxed = inp;
	//while (true) {
	//	cin >> inp;
	//	if (inp == 0) break;
	//	if (inp > maxed) maxed = inp;
	//}
	//cout << maxed << endl;
}