class Solution {
public:
    string below20[20] = {
        "","One","Two","Three","Four","Five","Six","Seven","Eight","Nine","Ten","Eleven","Twelve","Thirteen","Fourteen","Fifteen","Sixteen","Seventeen","Eighteen","Nineteen"
    };
    string tens[10]={
        "","","Twenty","Thirty","Forty","Fifty","Sixty","Seventy","Eighty","Ninety"
    };
    string convert(int n){
        string ans="";
        if(n>=100){
            ans+=below20[n/100]+" Hundred ";
            n%=100;
        }
        if(n>=20){
            ans+=tens[n/10]+" ";
            n%=10;
        }
        if(n>0){
            ans+=below20[n]+" ";
        }
        return ans;
    }
    string numberToWords(int num) {
        if(num==0){
            return "Zero";
        }
        string result = "";
        int billion = num/1000000000;
        int million = (num/1000000)%1000;
        int thousand = (num/1000)%1000;
        int remainder = num%1000;
        if(billion>0){
            result+=convert(billion)+"Billion ";
        }
        if(million>0){
            result+=convert(million)+"Million ";
        }
        if(thousand>0){
            result+=convert(thousand)+"Thousand ";
        }
        if(remainder>0){
            result+=convert(remainder);
        }
        if(result.back()==' '){
            result.pop_back();
        }
        return result;
    }
};