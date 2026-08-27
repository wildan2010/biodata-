#include <iostream>
using namespace std;
int main(){
// deklarasi tipe data variabel
string nama, jurusan, kelas;
int umur;
char jenis_kelamin;
// --- proses input ---
cout << "Siapakah namamu?" << endl;
cout << "jawab: ";
getline(cin, nama);
cout << "Berapa umurmu?" << endl;
cout << "jawab: ";
cin >> umur;
cout << "Jenis kelamin [L/P]: ";
cin >> jenis_kelamin;
// Membersihkan buffer sebelum membaca string berikutnya
cin.ignore();
cout << "Apa jurusanmu?" << endl;
cout << "jawab: ";
getline(cin, jurusan);
cout << "Kelas berapa kamu?" << endl;
cout << "jawab: ";
getline(cin, kelas);
cout<<"Salam kenal,"<<nama<<".Sekarang engkau berusia "<<umur<<" tahun dan berjenis kelamin "<<jenis_kelamin<<"."<<endl;
cout<<"Kamu berada di kelas "<<kelas<<" dengan jurusan "<<jurusan<<"."<<endl;

return 0;
}
