<endl;

    // sorting decreasing order
    // sort(vec.begin(),vec.end(),greater<int>());
    sort(vec.rbegin(),vec.rend());
    for(int i=0;i<vec.size();i++){
        cout<<vec[i]<<" ";
    }