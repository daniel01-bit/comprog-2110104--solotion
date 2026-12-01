#include <bits/stdc++.h>
using namespace std;

// เดิมใช้ float และเก็บ m ไว้ในตัวแปร global แล้วให้ findb อ่านต่อ
// ตอนนี้ใช้ double (แม่นยำกว่า) และส่ง m เข้า findb ตรง ๆ ไม่ต้องพึ่ง global
double findm(const vector<pair<double,double>>& v){
    double sumxy = 0, sumx = 0, sumy = 0, sumxx = 0;
    int n = v.size();
    for(const auto& [x, y] : v){
        sumxy += x * y;
        sumx  += x;
        sumy  += y;
        sumxx += x * x;
    }
    return (n*sumxy - sumx*sumy) / (n*sumxx - sumx*sumx);
}

double findb(const vector<pair<double,double>>& v, double m){
    double sumx = 0, sumy = 0;
    int n = v.size();
    for(const auto& [x, y] : v){
        sumx += x;
        sumy += y;
    }
    return (sumy - m*sumx) / n;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<pair<double,double>> v(n);

    for(int i=0;i<n;i++){
        cin>>v[i].first>>v[i].second;
    }
    double m = findm(v);
    double b = findb(v, m);
    m = round(m*1e3)/1e3;
    b = round(b*1e3)/1e3;
    if (m == 0) m = 0;
    if (b == 0) b = 0;

    if (s == "mb") {
        cout << m << "\n" << b << "\n";
    } 
    else if (s == "func") {
    
        if (m == 0) {
            cout << "y = " << b << "\n";
            return 0;
        }

        cout << "y = ";
        if (m == 1) {
            cout << "x";
        } else if (m == -1) {
            cout << "-x";
        } else {
            cout << m << "x";
        }

    
        if (b > 0) {
            cout << " + " << b;
        } else if (b < 0) {
            cout << " - " << abs(b);
        }
        cout << "\n";
    }
}