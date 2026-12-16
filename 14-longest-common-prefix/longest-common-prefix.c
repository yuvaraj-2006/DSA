char* longestCommonPrefix(char** strs, int strsSize) {
    int n= strlen(strs[0]);

    if(strsSize == 0)
        return "";

    for(int i=0;i<n;i++){
        char ch=strs[0][i];
        for(int j=0; j< strsSize ;j++){
            if( strs[j][i]=='\0' || strs[j][i] != ch){
               strs[0][i]='\0';
               return strs[0];
            }
        }
    }
        return strs[0];
}
