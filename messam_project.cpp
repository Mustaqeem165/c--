#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ------------------- Weather Class -------------------
class Weather
{
    string city;
    float temperature;
    float humidity;
    string condition;

public:
    // Default Constructor
    Weather()
    {
        city = "Unknown";
        temperature = 0;
        humidity = 0;
        condition = "Clear";
        cout << "Default constructor called\n";
    }

    // Parameterized Constructor (Constructor Overloading)
    Weather(string c, float t, float h, string cond)
    {
        city = c;
        temperature = t;
        humidity = h;
        condition = cond;
        cout << "Parameterized constructor called\n";
    }

    // Copy Constructor
    Weather(const Weather &w)
    {
        city = w.city;
        temperature = w.temperature;
        humidity = w.humidity;
        condition = w.condition;
        cout << "Copy constructor called\n";
    }

    // Destructor
    ~Weather()
    {
        cout << "Destructor called for " << city << endl;
    }

    // Function Overloading
    void setData(string c, float t)
    {
        city = c;
        temperature = t;
    }

    void setData(string c, float t, float h, string cond)
    {
        city = c;
        temperature = t;
        humidity = h;
        condition = cond;
    }

    void display() const; // Scope resolution operator demo
};

// Scope Resolution Operator
void Weather::display() const
{
    cout << "City: " << city
         << " | Temp: " << temperature << "°C"
         << " | Humidity: " << humidity << "%"
         << " | Condition: " << condition << endl;
}

// ------------------- Polymorphism -------------------
class Forecast
{
public:
    virtual void showForecast()
    {
        cout << "General Forecast\n";
    }
    virtual ~Forecast() {}
};

class WeeklyForecast : public Forecast
{
    vector<Weather> weeklyData; // Composition
public:
    void addWeather(const Weather &w)
    {
        weeklyData.push_back(w);
    }

    void showForecast() override
    {
        cout << "\n--- Weekly Forecast ---\n";
        for (int i = 0; i < weeklyData.size(); i++)
        {
            cout << "Day " << i + 1 << ": ";
            weeklyData[i].display();
        }
    }
};

class MonthlyForecast : public Forecast
{
    vector<Weather> monthlyData; // Composition
public:
    void addWeather(const Weather &w)
    {
        monthlyData.push_back(w);
    }

    void showForecast() override
    {
        cout << "\n--- Monthly Forecast ---\n";
        for (int i = 0; i < monthlyData.size(); i++)
        {
            cout << "Week " << i + 1 << ": ";
            monthlyData[i].display();
        }
    }
};

// ------------------- Friend Class & Function -------------------
class WeatherStation;

class WeatherAnalyzer
{
public:
    void analyze(const WeatherStation &ws);
};

class WeatherStation
{
    string stationName;
    Weather today;

public:
    WeatherStation(string name, Weather w) : stationName(name), today(w) {}

    // Friend function
    friend void showStation(const WeatherStation &ws);

    // Friend class
    friend class WeatherAnalyzer;
};

void showStation(const WeatherStation &ws)
{
    cout << "Station: " << ws.stationName << endl;
    ws.today.display();
}

void WeatherAnalyzer::analyze(const WeatherStation &ws)
{
    cout << "Analyzing weather from " << ws.stationName << endl;
}

// ------------------- Simple Exception Handling -------------------
bool validateTemperature(float temp)
{
    if (temp < -50 || temp > 60)
    {
        cout << "Error: Temperature out of realistic range!\n";
        return false;
    }
    return true;
}

// ------------------- Main Function -------------------
int main()
{
    string city, condition;
    float temp, humidity;

    cout << "Enter city name: ";
    getline(cin, city);

    cout << "Enter temperature (°C): ";
    cin >> temp;

    cout << "Enter humidity (%): ";
    cin >> humidity;

    cout << "Enter condition (Sunny/Rainy/Cloudy): ";
    cin.ignore(); // clear buffer
    getline(cin, condition);

    // Validate temperature
    if (!validateTemperature(temp))
    {
        cout << "Program stopped due to invalid temperature.\n";
        return 0;
    }

    // Constructor demo
    Weather w1(city, temp, humidity, condition);
    w1.display();

    // Copy constructor demo
    Weather w2 = w1;
    w2.display();

    // Polymorphism demo
    WeeklyForecast wf;
    wf.addWeather(w1);
    wf.addWeather(Weather("Karachi", 30, 70, "Humid"));
    wf.addWeather(Weather("Islamabad", 20, 55, "Cloudy"));
    wf.showForecast();

    MonthlyForecast mf;
    mf.addWeather(w1);
    mf.addWeather(Weather("Quetta", 15, 40, "Cold"));
    mf.addWeather(Weather("Peshawar", 28, 65, "Rainy"));
    mf.showForecast();

    // Friend class & function demo
    WeatherStation ws("Central Station", w1);
    showStation(ws);

    WeatherAnalyzer analyzer;
    analyzer.analyze(ws);

    return 0;
}
