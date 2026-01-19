#include<stdio.h>
char str[50],pat[20],rep[20],res[50];
void stringmatch(){
while(string[c]!='\0'){
    if(str[m]==pat[i]){
        i++;
        m++;
        if(pat[i]=='\0'){
           flag=1;
           for(k=0;rep[k]!='\0';k++,j++){
            res[j]=rep[k];

           }
           i=0;
           c=m;

    }
    else{
        rep[j]=str[c];
        j++;
        c++;
        m=c;
        i=0;
    }
}
res[j]='\0';
}
void  main(){
printf("\nEnter the main string:")
gets(str);
printf("\nEnter the pat string:");
gets(pat);
printf("\nEnter the replace string:")
gets(rep);
printf("\nThe string before pattern match is:\n%s",str);
string match();
if(flag==1);
printf("\nThe string after pattern match is:\n%s",res);
else
    printf("\nThe pattern string is not found");
}
