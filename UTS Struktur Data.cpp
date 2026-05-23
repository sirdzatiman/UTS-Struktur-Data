#include <iostream>
#include <iomanip>
using namespace std;

int hitungLembur (int jamKerja) {
	int lembur = 0;
	if (jamKerja > 8){
		lembur = (jamKerja - 8) * 10000;
	}
	return lembur;
}
int main(){
	struct pegawai{
	string nama;
	int n,jamKerja,honorLembur,totalLembur,totalHonor,honorHarian;
	};
	
	
	int banyakData;
	cout<<"Masukkan Banyak Data Pegawai : ";
	cin>>banyakData;
	
	pegawai pgw[banyakData];
	
	for (int i=0;i<banyakData;i++){
		cin.ignore();
		pgw[i].n=i+1;
		pgw[i].honorHarian = 80000;
		cout<<"\nData Pegawai Ke-"<<(i+1)<<endl;
		
		cout << "Nama Pegawai : ";
        getline(cin,pgw[i].nama);
        //cin>>pgw[i].nama;
		cout<<"Jumlah Jam Kerja : ";
		cin>>pgw[i].jamKerja;
		pgw[i].honorLembur=hitungLembur(pgw[i].jamKerja);
		
		pgw[i].totalHonor = pgw[i].honorHarian+pgw[i].honorLembur;
	}
	cout << "\n============================================================================\n";
    cout << "               		DAFTAR HONOR PEGAWAI HONORER\n";
    cout << "============================================================================\n";

    cout << left << setw(5) << "No"
         << setw(15) << "Nama Pegawai"
         << setw(15) << "Jam Kerja"
         << setw(15) << "Honor Harian"
         << setw(15) << "Honor Lembur"
         << setw(15) << "Total Honor" << endl;

    cout << "----------------------------------------------------------------------------\n";

    for (int i = 0; i < banyakData; i++) {
        cout << left << setw(5) << i + 1
             << setw(15) << pgw[i].nama
             << setw(15) << pgw[i].jamKerja
             << setw(15) << pgw[i].honorHarian
             << setw(15) << pgw[i].honorLembur
             << setw(15) << pgw[i].totalHonor<<endl;
    }
    cout << "----------------------------------------------------------------------------\n";
	cin.ignore();
	return 0;
}
