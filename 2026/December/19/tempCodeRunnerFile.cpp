        "B. Application Logic Utility",
        "C. Arithmetic Language Unit",
        "D. Automatic Logic Unit"
    }
};

int correctOptions[5] = {2, 3, 4, 2, 1};
int userOption[5];
int score = 0; 

for(int i = 0; i<5; i++){
    cout<<questions[i]<<endl; 
    for(int j = 0; j < 4; j++){
        cout<<options[i][j]<<" ";
    }
    cout<<endl<<"Enter Your Choice from(1-4): ";
    cin>>userOption[i];
    if(userOption[i]==correctOptions[i]){
        score++;
    }
}
cout<<"Totol Score: "<<score;


}