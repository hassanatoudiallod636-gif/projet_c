  }while(n<0);
    for (i=0;i<n;i++){
        do{
            puts("Veuillez saisir un entier negatif :");
        scanf("%d",&x);
        }while(x>0);
        if(x%2==0){
            somme=somme+x;
            cpt++;
        }else{
            cpt2++;
        }
    }
    moyenne=(float)somme/cpt;
    printf("\n la moyenne est de :1.%f\n",moyenne);
    printf("Le nombre de nombre impair est: %d",cpt2);


return 0;
}

