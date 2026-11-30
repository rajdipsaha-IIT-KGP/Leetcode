class Cashier {
public:
    int n; int discount; map<int,int>mp;
    int customerCnt;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i = 0 ; i < products.size() ; i++){
            mp[products[i]] = prices[i];
        }
        customerCnt = 1;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        int m = product.size();
        double bill = 0;
        
        for(int i = 0 ; i < m ; i++){
             bill = mp[product[i]]*amount[i]*1.0 + bill;
        }
        if(customerCnt % n == 0)
        {
            bill = bill*1.0 * ((100.0 - discount*1.0) / 100.0);
        }
        customerCnt++;
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */