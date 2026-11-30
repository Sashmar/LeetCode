class Cashier {
public:
        vector<int> a;
        vector<int> b;
        int n;
        int m = 0;
        int d;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this-> n = n;
        d = discount;
        for(int i = 0 ; i< products.size(); i ++) {
            a.push_back(products[i]);
            b.push_back(prices[i]);
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double ans = 0;
        for(int i = 0 ; i < product.size() ; i ++) {
            auto it = find(a.begin(), a.end(), product[i]);

            int ind = distance(a.begin(), it);

            ans += (amount[i] * b[ind]);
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