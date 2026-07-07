#include <stdio.h>
#include <conio.h>
#include <math.h>
typedef struct {
    float term_cofficient;
    int  term_type; 
    float power; 
    int trig_function;
} Term;

double function(Term terms[20], float x)
{

   float F= 0.0 ;
   for (int i=0;i<20;i++)
{
     if (terms[i].term_type== 0 )
    {
         F += terms[i].term_cofficient *pow(x,terms[i].power);
    }
     if (terms[i].term_type== 1 )
    {
       if (terms[i].trig_function==11)
        {
          F += terms[i].term_cofficient *pow(sin(x),terms[i].power);
          }
        else if (terms[i].trig_function==22)
         {
          F += terms[i].term_cofficient *pow(cos(x),terms[i].power);
         }
        else if (terms[i].trig_function==33)
        {
          F += terms[i].term_cofficient *pow(tan(x),terms[i].power);
        }
    }
}     
return F;
}
float div_function(Term terms[20],float x)
{
  int f=0.0;
    for (int i=0;i<20;i++)
    {
       if (terms[i].term_type== 0 && terms[i].power!=0 )
       {
        f += (terms[i].term_cofficient* terms[i].power)*pow(x,terms[i].power-1);
       }
       if (terms[i].term_type== 0 && terms[i].power==0 )
       {
        f +=  terms[i].power;
       }
         if (terms[i].term_type== 1 )
         {
          if (terms[i].trig_function==11)
          {
          f += terms[i].term_cofficient *pow(cos(x),terms[i].power);
          }
          else if (terms[i].trig_function==22)
          {
          f += terms[i].term_cofficient *pow(-sin(x),terms[i].power);
          }
          else if (terms[i].trig_function==33)
          {
          f += terms[i].term_cofficient *pow(-log(x),terms[i].power);
          }
         }
    }

  return f;
}
int main()
{
     printf("pleas enter the equation  term by term:)\n");
       Term terms [20];
        
        
            for(int i=0;i<20;i++)
          {
            printf("enter the cofficient of term\n");
            scanf("%f",&terms[i].term_cofficient);
             
             printf("If this term is multiplied by x, press [0].\n"
               "If multiplied by sin/cos/tan of x, press [1]:\n ");
              scanf("%d",&terms[i].term_type);
               
                if(terms[i].term_type==1)
                {
                  printf("if it's sin enter [11] cos enter [22] tan enter [33]\n ");
                    scanf("%d",&terms[i].trig_function);
                }
               
               printf("enter the power of x , sin ,cos , tan\n");
                 scanf("%f",&terms[i].power);
                  
                  printf("If your function is complete, enter [1].\n"
               "If you want to add another term, enter [0]:\n ");
                   int B;
                   scanf("%d", &B);

                   if (B == 1) 
                   {
                    break;
                   }          
           
        }
        printf("for BISECTION METHOD ENTER (1) :)\n"
               "for SECANT METHOD ENTER (2) :)\n"
               "for FALSE-POSITION METHOD ENTER (3) :)\n"
               "for NEWTON'S METHOD ENTER (4) :)\n");
        int k;
        scanf("%d",&k);
        float XL,XU;
        if(k==1)                   //  bisiction method 
       {
        printf("enter intervals\n");
        printf("XL=");
        scanf("%f",&XL);
        printf("\nXU=");
        scanf("%f",&XU);

        printf("enter the stoping condition if by\n"
                "num of itration enter[0]\n"
                "if by error enter [1]\n");
                int n;
                scanf("%d",&n);
                 int num=100;
                 float se;
          if(n==0)
          {
                  printf("\nenter number of itrations :)\n");
                  
                     scanf("%d",&num);
          }     
          else if(n==1)
          {
                  printf("\nenter value of error :)\n");
                   
                     scanf("%f",&se);
          }

       
         float xm[100];
         xm[1]=0;
         float Ea=100;
         int i=1; 
         while (i<num || Ea>se) 
         {
         
            xm[i-1]=(XL+XU)/2 ;
          
           printf("\nXL=%.7f ,XU=%.7f  , XM=%.7f \n",XL,XU,xm[i-1]);
            
          float FXL=function(terms,XL) ;
             printf("\nF(XL)=%.7f",FXL);
              
               float FXU=function(terms,XU) ;
             printf("\nF(XU)=%.7f",FXU);

             if( FXL * FXU > 0 )                        
             {
              printf("please choose another intervals :)\n");
              break;
             }
              
               float FXM=function(terms,xm[i-1]) ;
             printf("\nF(XM)=%.7f",FXM);
              
              if(FXL < 0 && FXM < 0)
              {
                XL=xm[i-1];
              }
              if(FXL >0  && FXM > 0)
              {
                XL=xm[i-1];
              } 
              if(FXU < 0 && FXM <0)
              {
                XU=xm[i-1];
              }
              if(FXU > 0 && FXM >0)
              {
                XU=xm[i-1];
              }
                if(xm[1]!=0)
            {
             Ea=(xm[i-1]-xm[i-2])/xm[i-1]  *100;
            
            if(Ea<0)
            {
              Ea=Ea*-1;
            }
            }
            printf("Ea=%.7f\n",Ea);
              i++;
         }
        
       }

       if(k==2)      // secant method
       {
        printf("please enter two initial points :)\n");
        float x0,x1,x2;
        printf("x0 =");
        scanf("%f",&x0);
        printf("\nx1 =");
        scanf("%f",&x1);
       printf("enter the stoping condition if by\n"
                "num of itration enter[0]\n"
                "if by error enter [1]\n");
                int n;
                scanf("%d",&n);
                 int num;
          if(n==0)
          {
                  printf("\nenter number of itrations :)\n");
                  
                     scanf("%d",&num);
          }
                 float se;
          if(n==1)
          {
                  printf("\nenter value of error :)\n");
                    
                     scanf("%f",&se);
          }

        float Fx0,Fx1,Fx2,Ea;
        for(int i=0;(i<num &&n==0 )|| (Ea<=se&&n==1) ;i++)
        {
            Fx0=function(terms,x0);
            Fx1=function(terms,x1);
            x2=x1-((Fx1*(x1-x0))/(Fx1-Fx0));
            Fx2=function(terms,x2);
            Ea=(x2-x1)/x2 *100;
            if(Ea<0)
            {
              Ea=Ea*-1;
            }

            printf("X0=%.7f  ,X1=%.7f  ,X2=%.7f\n",x0,x1,x2);
            printf("F(X0)=%.7f\n",Fx0);
            printf("F(X1)=%.7f\n",Fx1);
            printf("F(X2)=%.7f\n",Fx2);
            printf("Ea=%.7f\n",Ea);

            x0=x1;
            x1=x2;

        }
       }

       if(k==3)           //false position  
       {
        float XL,XU;
        float Fxl,Fxu,Fx1;
        printf("enter intervals\n");
        printf("XL=");
        scanf("%f",&XL);
        printf("\nXU=");
        scanf("%f",&XU);
         printf("enter the stoping condition if by\n"
                "num of itration enter[0]\n"
                "if by error enter [1]\n");
                int n;
                scanf("%d",&n);
                 int num;
          if(n==0)
          {
                  printf("\nenter number of itrations :)\n");
                  
                     scanf("%d",&num);
          }
                 float se;
          if(n==1)
          {
                  printf("\nenter value of error :)\n");
                   
                     scanf("%f",&se);
          }
        float Ea;
        float x1[num-1];
        x1[1]=0;
        for(int i=0;i<num||Ea<=se;i++)
        {
        Fxl=function(terms,XL);
        Fxu=function(terms,XU);
        x1[i]=XU-((Fxu*(XU-XL))/(Fxu-Fxl));
        Fx1=function(terms,x1[i]);
        if(x1[1]!=0)
        {
        Ea=((x1[i+1]-x1[i])/x1[i+1]) *100;
        }
        if(Ea<0)
        {
          Ea=Ea*-1;
        }
        
        printf("  XL=%.7f  ,XU=%.7f  ,X1=%.7f \n",XL,XU,x1[i]);
        printf("F(XL)=%.7f\n",Fxl);
        printf("F(XU)=%.7f\n",Fxu);
        printf("F(X1)=%.7f\n",Fx1);
          printf("Ea=%.7f\n",Ea);

              if(Fxl < 0 && Fx1< 0)
              {
                XL=x1[i];
              }
              if(Fxl >0  && Fx1 > 0)
              {
                 XL=x1[i];
              } 
              if(Fxu < 0 && Fx1 <0)
              {
                XU=x1[i];
              }
              if(Fxu > 0 && Fx1 >0)
              {
                XU=x1[i];
              }
        }
       }
       if(k==4)        //NEWTON'S METHOD
       {
        float xi,xi1;
        printf("\n enter xi=");
        scanf("%f",&xi);
         printf("enter the stoping condition if by\n"
                "num of itration enter[0]\n"
                "if by error enter [1]\n");
                int n;
                scanf("%d",&n);
                 int num;
          if(n==0)
          {
                  printf("\nenter number of itrations :)\n");
                  
                     scanf("%d",&num);
          }
                 float se;
          if(n==1)
          {
                  printf("\nenter value of error :)\n");
                    
                     scanf("%f",&se);
          }
        float Fxi,fxi;
        float Ea;
        for(int i=0;i<num || Ea<=se ;i++)
        {
            Fxi=function(terms,xi);
            fxi=div_function(terms,xi);

            if(fxi=0)
            {
              printf(" please change xi :)\n");
              break;
            }
            xi1=xi-(Fxi/fxi);
            Ea=(xi1-xi)/xi1 *100;
            printf("xi=%.7f  , x(i+1)=%.7f\n",xi,xi1);
            printf("F(xi)=%.7f\n",Fxi);
            printf("F'(xi)=%.7f\n",fxi);
            printf("Ea=%.7f\n",Ea);

            xi=xi1;
        }
       }
       getch();
}