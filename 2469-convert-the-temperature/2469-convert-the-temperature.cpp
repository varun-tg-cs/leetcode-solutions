class Solution {
public:
    vector<double> convertTemperature(double Tc) {
        double Tk = Tc + 273.15;
        double Tf = Tc * 1.80 + 32.00;
        return {Tk,Tf};
    }
};