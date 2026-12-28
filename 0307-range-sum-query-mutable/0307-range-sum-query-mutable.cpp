class NumArray {
public:
     int n;
     vector<int>segmentTree;
     void buildST(int i, int l, int r,vector<int>&nums)
     {
        if(l==r)
        {
            segmentTree[i]=nums[l];
            return;

        }

        int mid = l+(r-l)/2;
        buildST(2*i+1,l,mid,nums);
        buildST(2*i+2,mid+1,r,nums);
        segmentTree[i]=segmentTree[2*i+1]+segmentTree[2*i+2];
     }

    NumArray(vector<int>& nums) {

        n = nums.size();
        segmentTree.resize(4*n);
        buildST(0,0,n-1,nums);

        
    }

    void update(int index, int val, int i, int l, int r)
    {
        if(l==r)
        {
            segmentTree[i]=val;
            return;
        }


        int mid=l+(r-l)/2;
        if(index<=mid)//left subtree
        
        {
            update(index,val,2*i+1,l,mid);

        }
        else
        {
            update(index,val,2*i+2,mid+1,r);
        }
        segmentTree[i]=segmentTree[2*i+1]+segmentTree[2*i+2];
    }

    int sum(int start,int end,int i, int l, int r)
    {
        if(l>end || r<start)
        {
           return 0;
        }
        if(l>=start && r<=end)
        { 
            return segmentTree[i];

        }
        //overlapping case
        int mid= l+(r-l)/2;
        return (sum(start,end,2*i+1,l,mid)+sum(start,end,2*i+2,mid+1,r));
    }
    
    void update(int index, int val) {
        
        update(index,val,0,0,n-1);
        
    }
    
    int sumRange(int left, int right) {
        return sum(left,right,0,0,n-1);
        
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */