// problem 1) 1357. Apply Discount Every n Orders
class Cashier {
public:
    int n;
    int discount;
    int cnt;
    vector<int> products;
    int price[201];
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->cnt=0;
        this->discount=discount;
        this->products=products;
        memset(price,0,sizeof(price));
        for (int i=0;i<products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        long double bill=0.0L;
        cnt++;
        for(int i=0;i<amount.size();i++){
            bill+=(price[product[i]]*amount[i]*1.0L);
        }
        if(cnt%n==0){
            bill=bill*((100-discount))/100;
        }
        return (double)bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */