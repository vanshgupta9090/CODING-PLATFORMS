class Car {
  private:
    // Define the properties brand, model and year
    string brand;
    string model;
    int year;

  public:

    // Complete the constructor
    Car(string& b, string& m, int y) {
        // Initialize brand, model, and year
        brand = b;
        model = m;
        year = y;
    }

    // Complete this method
    void displayDetails() {
        // Print car details in the specified format
        cout<<"Car Details:"<<" "<<endl;
        cout<<"Brand: "<<brand<<endl;
        cout<<"Model: "<<model<<endl;
        cout<<"Year: "<<year<<endl;
    }
};

class Solution {
  public:
    void fun(string& brand, string& model, int year) {

        // Create Car class and call displayDetails() method
        Car car(brand, model, year);
        car.displayDetails();
    }
};

