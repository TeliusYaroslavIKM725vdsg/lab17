#include <iostream>
using namespace std;

class Processor {
protected:
    string brand;
    double clock_speed; 
    int cache_size;     
    double cost; 
public:
    Processor(string brandd , double speed, int cache, double costt) {
        brand = brandd;
        if (speed > 0) clock_speed = speed;
        else {
            cout << "false clock spped" << endl;
            clock_speed = 1.0;
        }
        if (cache > 0) cache_size = cache;
        else {
            cout << "imposible value for cache" << endl;
            cache_size = 1;
        }
        if (cost >= 0) cost = costt;
        else {
            cout << "paranormal price" << endl;
            cost = 0.0;
        }
    }

    string get_brand() { return brand; }
    double get_clock_speed(){ return clock_speed; }
    int get_cache_size() { return cache_size; }
    double get_cost() { return cost; }
    void show_processor() {
        cout << "Brand : " << brand << endl;
        cout << "Clock speed : " << clock_speed << " Ghz" << endl;
        cout << "cache size : " << cache_size << "Mbytes" << endl;
        cout << "Price :" << cost << " $ "<< endl;
    }
};

class Motherboard : public Processor {
private:
    int ram_size; 
public:
    Motherboard(string brandd, double speed, int cache, double costt, int ram) 
        : Processor(brandd, speed, cache, costt) {
        if (ram > 0) ram_size = ram;
        else {
            cout << "false ram size" << endl;
            ram_size = 4;
        }
    }
    int get_ram_size() { return ram_size; }
    void show_motherboard() {
        show_processor();
        cout << "Ram size :" << ram_size << "GB" << endl;
    }
};

int main() {
    cout << "true:" << endl;
    Motherboard mobo1("Intel Core i9", 4.9, 32, 999, 64);
    mobo1.show_motherboard();
    return 0;
}