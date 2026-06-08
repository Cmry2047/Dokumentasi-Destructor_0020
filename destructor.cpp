#include <iostream>
using namespace std;

/// Class angka
/** Digunakan untuk menampung semua variable dan juga fungsi yang dibutuhkan untuk mengelola data angka  */
class angka
{
    private:
    int *arr;
    int panjang;

    public:
    angka(int);  // Constructor
    ~angka();     // Destructor
    void cetakData();
    void isiData();
};

angka::angka(int i) {
    panjang = i;
    arr = new int[i];
    isiData();
}

angka::~angka() {
    cout << endl;
    cetakData();
    delete[] arr;
    cout << "Alamat Array Sudah Dilepaskan" << endl;
}

/// prosedur cetakData
/** digunakan untuk print data angka yang sudah disimpan di dalam variable */
void angka::cetakData()
{
    for (int i = 0; i <= panjang; i++)
    {
        cout << i << "=" << arr[i] << endl;
    }
}

/// prosedur isiData
/** digunakan untuk mengisi data ke class angka */
void angka::isiData()
{
    for (int i = 0; i <= panjang; i++)
    {
        cout << i << " = ";
        cin >> arr[i];
    }
    cout << endl;
}

/// main program
/** tempat menjalankan program utama */
int main()
{
    angka belajarcpp(3);                    // Constructor Terpanggil
    angka *ptrBelajarcpp = new angka(5);    // Constructor Terpanggil
    delete ptrBelajarcpp;                   // Destructor Terpanggil

    return 0;
}

