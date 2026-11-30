class Cashier {
public:
        unordered_map<int, int> a;
        int n;
        int m = 0;
        int d;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this-> n = n;
        d = discount;
        for(int i = 0 ; i< products.size(); i ++) {
            a[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double ans = 0;
        for(int i = 0 ; i < product.size() ; i ++) {
            ans += (amount[i] * a[product[i]]);
        }
        m ++;

        if(m % n == 0) {
            return ans * ((100.0 - d) / 100.0);
        }

        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */