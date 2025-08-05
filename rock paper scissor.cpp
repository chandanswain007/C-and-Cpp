#include<iostream>
#include<unistd.h>
using namespace std;
class A
{
	private:
		int op;
		char i,r,p,s;
		char c1,c2;
		int countera,counterb;
		string player1,player2;
	public:
  		void in();
		void rule();
		void opt();
		void play();
		void evaluate();
		void result();
};
void A :: in()
{
	system("color 8");
	{
	cout<<"ENTER 1ST PLAYER NAME :";
	cin>>player1;
	cout<<"ENTER 2ND PLAYER NAME :";
	cin>>player2;
	}
}
int main()
{
	int op;
	A o;
	system("cls");
	{
		system("color 9");
		{
	cout<<">>>>>>>>>>>>> WELCOME TO THE GAME - ROCK PAPER SCISSOR <<<<<<<<<<<<<"<<endl;
	sleep(1);
	cout<<">>>>>>>>>>>>>>>>>>>>>>>>>>>> PLAY WISELY <<<<<<<<<<<<<<<<<<<<<<<<<<<"<<endl;
	sleep(1);
	cout<<"@@@@@@@@@@@@@@@@@@@@@@@MAY THE BEST PLAYER WIN@@@@@@@@@@@@@@@@@@@@@@"<<endl;
	sleep(1);
	cout<<"**********************GAME BANAYEGA NAME***********************"<<endl;
	sleep(1);
	cout<<"************************KHELO DIMAG SE*************************"<<endl;
	sleep(1);
	o.in();
		}
	}
	menu:
		{
			system("color 7");
			{
		cout<<endl<<"PRESS 1 TO KNOW ABOUT RULES :"<<endl;
		cout<<"PRESS 2 FOR OPTIONS YOU HAVE :"<<endl;
		cout<<"PRESS 3 FOR PLAY :"<<endl;
		cout<<"PRESS 4 FOR RESULT"<<endl;
		cout<<"PRESS 5 FOR EXIT"<<endl;
		cout<<"PRESS ANY VALID CHOICE AMONG THEM :";
		cin>>op;
		switch (op)
	{
		case 1:o. rule();
		break;
		case 2:o. opt();
		break;
		case 3:o. play();
		break;
		case 4:o.result();
		break;
		case 5:exit(0);break;
		default : cout<<"Enter a valid choice :";
		break;
	}
		}
}
	goto menu;
	return 0;
}
	void A::rule()
	{
		system("color 5");
		{
		cout<<"ROCK VS SCISSOR -> ROCK WINS"<<endl;
		cout<<"ROCK VS PAPER ->  PAPER WINS"<<endl;
		cout<<"PAPER VS SCISSOR -> SCISSOR WINS"<<endl;
		}
	}
	void A::opt()
	{
		system("color 4");
		{
		cout<<endl<<"PRESS r FOR ROCK"<<endl;
		cout<<"PRESS s FOR SCISSOR"<<endl;
		cout<<"PRESS p FOR PAPER"<<endl;
		}
	}
	void A :: play()
	{
		
		countera=0;
		counterb=0;
		int i;
		system ("cls");
		
		for(i=0;i<3;i++)
		{
		cout<<"ENTER "<<player1<<"'s CHOICE :";
		cin>>c1;
		system ("cls");
		cout<<"ENTER "<<player2<<"'s CHOICE"<<endl;
		cin>>c2;
		system ("cls");
		evaluate();
		}
	}
	void A :: evaluate()
	{	
		
			if(c1=='r' && c2=='s')
		{
			countera++;
		}
		
			if(c1=='p' && c2=='r')
		{
			++countera;
		}
		
			if(c1=='s' && c2=='p')
		{
			++countera;
		}
		else if(c1=='s' && c2=='r')
		{
			++counterb;
		}
		
			if(c1=='r' && c2=='p')
		{
			++counterb;
		}
		
			if(c1=='p' && c2=='s')
		{
			++counterb;
		}
		else if(c1=='r' && c2=='r')
		{
			countera++;
			counterb++;
		}
		else if(c1=='p' && c2=='p')
		{
			countera++;
			counterb++;
		}
		else if(c1=='s' && c2=='s')
		{
			countera++;
			counterb++;
		}	
	}
	void A :: result()
	
	{
		system("color 2");
		{
		if (countera > counterb)
		{
			cout<<player1<<" WINS WITH THE SCORE ."<<countera;
		}
		else if(countera < counterb)
		{
			cout<<player2<<" WINS WITH THE SCORE."<<counterb;
		}
		else
		{
			cout<<player1<<" & "<<player2<<" DRAW THE MATCH SCORE."<< countera<<" & "<< counterb<<endl;
		}
	}
}
