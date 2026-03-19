//C言語を学び始めて2カ月（関数を習う前）に作成したオセロです。

#include <stdio.h>

int main(void)
{
	int i,j,k,m,flg,flg2=0,end=0,ni,nj,win1=0,win2=0;
	int nc[10][10]={0};

	nc[4][4]=2;	nc[4][5]=1;	nc[5][4]=1;	nc[5][5]=2; //中央のオセロ
	
	for(i=0;i<10;i++){ //周りに3を格納
		for(j=0;j<10;j++){
			if(i==0 || i==9 || j==0 || j==9){
				nc[i][j]=3;
			}
		}
	}
	
	while(end!=2){
		end=0;
		flg2=0;
		for(k=1;k<9;k++){
			for(m=1;m<9;m++){
				flg=0;
				if(nc[k][m]==4){
					nc[k][m]=0;
				}
				if(nc[k][m]==0){
					nc[k][m]=1;
					
					i=k,j=m;
					
					if(i>2){ //上方向のひっくり返し
						if(nc[i-1][j]==2){
							i-=2;
							for(;nc[i][j]==2;i--){
							}
							if(nc[i][j]==1){
								i++;
								for(;nc[i][j]!=1;i++){
									flg=1;flg2=1;
								}
							}
						}
					}
					i=k,j=m;
					
					if(i<7){ //下方向のひっくり返し
						if(nc[i+1][j]==2){
							i+=2;
							for(;nc[i][j]==2;i++){
							}
							if(nc[i][j]==1){
								i--;
								for(;nc[i][j]!=1;i--){
									flg=1;flg2=1;
								}
							}
						}
					}
					i=k,j=m;
					
					if(j<7){ //右方向のひっくり返し ok
						if(nc[i][j+1]==2){
							j+=2;
							for(;nc[i][j]==2;j++){
							}
							if(nc[i][j]==1){
								j--;
								for(;nc[i][j]!=1;j--){
									flg=1;flg2=1;
								}
							}
						}
					}
					i=k,j=m;
					
					if(j>2){ //左方向のひっくり返し ok
						if(nc[i][j-1]==2){
							j-=2;
							for(;nc[i][j]==2;j--){
							}
							if(nc[i][j]==1){
								j++;
								for(;nc[i][j]!=1;j++){
									flg=1;flg2=1;
								}
							}
						}
					}
					i=k,j=m;
					
					if(i>2){ //左斜め上方向のひっくり返し
						if(j>2){
							if(nc[i-1][j-1]==2){
								i-=2;j-=2;
								for(;nc[i][j]==2;i--,j--){
								}
								if(nc[i][j]==1){
									i++;j++;
									for(;nc[i][j]!=1;i++,j++){
										flg=1;flg2=1;
									}
								}
							}
						}
					}
					i=k,j=m;
					
					if(i<7){ //右斜め下方向のひっくり返し
						if(j<7){
							if(nc[i+1][j+1]==2){
								i+=2;j+=2;
								for(;nc[i][j]==2;i++,j++){
								}
								if(nc[i][j]==1){
									i--;j--;
									for(;nc[i][j]!=1;i--,j--){
										flg=1;flg2=1;
									}
								}
							}
						}
					}
					i=k,j=m;
					
					if(i>2){ //右斜め上方向のひっくり返し
						if(j<7){
							if(nc[i-1][j+1]==2){
								i-=2;j+=2;
								for(;nc[i][j]==2;i--,j++){
								}
								if(nc[i][j]==1){
									i++;j--;
									for(;nc[i][j]!=1;i++,j--){
										flg=1;flg2=1;
									}
								}
							}
						}
					}
					i=k,j=m;
					
					if(i<7){ //左斜め下方向のひっくり返し
						if(j>2){
							if(nc[i+1][j-1]==2){
								i+=2;j-=2;
								for(;nc[i][j]==2;i++,j--){
								}
								if(nc[i][j]==1){
									i--;j++;
									for(;nc[i][j]!=1;i--,j++){
										flg=1;flg2=1;
									}
								}
							}
						}
					}
					
					if(flg==1){
						nc[k][m]=4;
					}else{
						nc[k][m]=0;
					}
				}
			}
		}
		if(end==1 && flg2!=0){
			printf("\n\nプレイヤー 2（○）ターンスキップ");
		}else if(end==1 && flg2==0){
			end=2;
		}
		
		if(end!=2){
			end=0;
			if(flg2!=0){			
				printf("\n   1 2 3 4 5 6 7 8");//iが左jが上
					
				for(i=1;i<9;i++){
					printf("\n %d",i);
					for(j=1;j<9;j++){
						if(nc[i][j]==0){
							printf(" -");
						}else if(nc[i][j]==1){
							printf(" ●");
						}else if(nc[i][j]==2){
							printf(" ○");
						}else if(nc[i][j]==4){
							printf(" ★");
						}
					}
				}
				
				printf("\n\nプレイヤー 1（●）の番です。\n置く場所(★)を入力\n上の数字：");
				scanf("%d",&nj);
				printf("左の数字：");
				scanf("%d",&ni);
				
				
				while(ni<0 || ni>9 || nj<0 || nj>9 || nc[ni][nj]!=4){//nc[ni][nj]!=4だけだと存在しない配列を見てしまう。
					printf("\nエラー\n上の数字：");
					scanf("%d",&nj);
					printf("左の数字：");
					scanf("%d",&ni);
				}
				
				for(i=1;i<9;i++){
					for(j=1;j<9;j++){
						if(nc[i][j]==4){
							nc[i][j]=0;
						}
					}
				}
				nc[ni][nj]=1;
				
				i=ni,j=nj;
				
				if(i>2){ //上方向のひっくり返し
					if(nc[i-1][j]==2){
						i-=2;
						for(;nc[i][j]==2;i--){
						}
						if(nc[i][j]==1){
							i++;
							for(;nc[i][j]!=1;i++){
								nc[i][j]=1;
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(i<7){ //下方向のひっくり返し
					if(nc[i+1][j]==2){
						i+=2;
						for(;nc[i][j]==2;i++){
						}
						if(nc[i][j]==1){
							i--;
							for(;nc[i][j]!=1;i--){
								nc[i][j]=1;
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(j<7){ //右方向のひっくり返し ok
					if(nc[i][j+1]==2){
						j+=2;
						for(;nc[i][j]==2;j++){
						}
						if(nc[i][j]==1){
							j--;
							for(;nc[i][j]!=1;j--){
								nc[i][j]=1;
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(j>2){ //左方向のひっくり返し ok
					if(nc[i][j-1]==2){
						j-=2;
						for(;nc[i][j]==2;j--){
						}
						if(nc[i][j]==1){
							j++;
							for(;nc[i][j]!=1;j++){
								nc[i][j]=1;
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(i>2){ //左斜め上方向のひっくり返し
					if(j>2){
						if(nc[i-1][j-1]==2){
							i-=2;j-=2;
							for(;nc[i][j]==2;i--,j--){
							}
							if(nc[i][j]==1){
								i++;j++;
								for(;nc[i][j]!=1;i++,j++){
									nc[i][j]=1;
								}
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(i<7){ //右斜め下方向のひっくり返し
					if(j<7){
						if(nc[i+1][j+1]==2){
							i+=2;j+=2;
							for(;nc[i][j]==2;i++,j++){
							}
							if(nc[i][j]==1){
								i--;j--;
								for(;nc[i][j]!=1;i--,j--){
									nc[i][j]=1;
								}
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(i>2){ //右斜め上方向のひっくり返し
					if(j<7){
						if(nc[i-1][j+1]==2){
							i-=2;j+=2;
							for(;nc[i][j]==2;i--,j++){
							}
							if(nc[i][j]==1){
								i++;j--;
								for(;nc[i][j]!=1;i++,j--){
									nc[i][j]=1;
								}
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(i<7){ //左斜め下方向のひっくり返し
					if(j>2){
						if(nc[i+1][j-1]==2){
							i+=2;j-=2;
							for(;nc[i][j]==2;i++,j--){
							}
							if(nc[i][j]==1){
								i--;j++;
								for(;nc[i][j]!=1;i--,j++){
									nc[i][j]=1;
								}
							}
						}
					}
				}

			}else{
				end=1;
			}
		}
				
		flg2=0;
		for(k=1;k<9;k++){
			for(m=1;m<9;m++){
				flg=0;
				if(nc[k][m]==4){
					nc[k][m]=0;
				}
				if(nc[k][m]==0){
					nc[k][m]=2;
					
					i=k,j=m;
					
					if(i>2){ //上方向のひっくり返し
						if(nc[i-1][j]==1){
							i-=2;
							for(;nc[i][j]==1;i--){
							}
							if(nc[i][j]==2){
								i++;
								for(;nc[i][j]!=2;i++){
									flg=1;flg2=1;
								}
							}
						}
					}
					i=k,j=m;
					
					if(i<7){ //下方向のひっくり返し
						if(nc[i+1][j]==1){
							i+=2;
							for(;nc[i][j]==1;i++){
							}
							if(nc[i][j]==2){
								i--;
								for(;nc[i][j]!=2;i--){
									flg=1;flg2=1;
								}
							}
						}
					}
					i=k,j=m;
					
					if(j<7){ //右方向のひっくり返し ok
						if(nc[i][j+1]==1){
							j+=2;
							for(;nc[i][j]==1;j++){
							}
							if(nc[i][j]==2){
								j--;
								for(;nc[i][j]!=2;j--){
									flg=1;flg2=1;
								}
							}
						}
					}
					i=k,j=m;
					
					if(j>2){ //左方向のひっくり返し ok
						if(nc[i][j-1]==1){
							j-=2;
							for(;nc[i][j]==1;j--){
							}
							if(nc[i][j]==2){
								j++;
								for(;nc[i][j]!=2;j++){
									flg=1;flg2=1;
								}
							}
						}
					}
					i=k,j=m;
					
					if(i>2){ //左斜め上方向のひっくり返し
						if(j>2){
							if(nc[i-1][j-1]==1){
								i-=2;j-=2;
								for(;nc[i][j]==1;i--,j--){
								}
								if(nc[i][j]==2){
									i++;j++;
									for(;nc[i][j]!=2;i++,j++){
										flg=1;flg2=1;
									}
								}
							}
						}
					}
					i=k,j=m;
					
					if(i<7){ //右斜め下方向のひっくり返し
						if(j<7){
							if(nc[i+1][j+1]==1){
								i+=2;j+=2;
								for(;nc[i][j]==1;i++,j++){
								}
								if(nc[i][j]==2){
									i--;j--;
									for(;nc[i][j]!=2;i--,j--){
										flg=1;flg2=1;
									}
								}
							}
						}
					}
					i=k,j=m;
					
					if(i>2){ //右斜め上方向のひっくり返し
						if(j<7){
							if(nc[i-1][j+1]==1){
								i-=2;j+=2;
								for(;nc[i][j]==1;i--,j++){
								}
								if(nc[i][j]==2){
									i++;j--;
									for(;nc[i][j]!=2;i++,j--){
										flg=1;flg2=1;
									}
								}
							}
						}
					}
					i=k,j=m;
					
					if(i<7){ //左斜め下方向のひっくり返し
						if(j>2){
							if(nc[i+1][j-1]==1){
								i+=2;j-=2;
								for(;nc[i][j]==1;i++,j--){
								}
								if(nc[i][j]==2){
									i--;j++;
									for(;nc[i][j]!=2;i--,j++){
										//nc[i][j]=2; エラーの原因
										flg=1;flg2=1;
									}
								}
							}
						}
					}
					
					if(flg==1){
						nc[k][m]=4;
					}else{
						nc[k][m]=0;
					}
				}
			}
		}
		
		if(end==1 && flg2!=0){
			printf("\n\nプレイヤー1（●）ターンスキップ");
		}else if(end==1 && flg2==0){
			end=2;
		}

		if(end!=2){
			end=0;
			if(flg2!=0){			
				printf("\n   1 2 3 4 5 6 7 8");//iが左jが上
					
				for(i=1;i<9;i++){
					printf("\n %d",i);
					for(j=1;j<9;j++){
						if(nc[i][j]==0){
							printf(" -");
						}else if(nc[i][j]==1){
							printf(" ●");
						}else if(nc[i][j]==2){
							printf(" ○");
						}else if(nc[i][j]==4){
							printf(" ★");
						}
					}
				}
				
				printf("\n\nプレイヤー 2（○）の番です。\n置く場所(★)を入力\n上の数字：");
				scanf("%d",&nj);
				printf("左の数字：");
				scanf("%d",&ni);
				
				while(ni<0 || ni>9 || nj<0 || nj>9 || nc[ni][nj]!=4){ //nc[ni][nj]!=4だけだと存在しない配列を見てしまう。
					printf("\nエラー\n上の数字：");
					scanf("%d",&nj);
					printf("左の数字：");
					scanf("%d",&ni);
				}
				
				for(i=1;i<9;i++){
					for(j=1;j<9;j++){
						if(nc[i][j]==4){
							nc[i][j]=0;
						}
					}
				}
				nc[ni][nj]=2;
				
				i=ni,j=nj;
				
				if(i>2){ //上方向のひっくり返し
					if(nc[i-1][j]==1){
						i-=2;
						for(;nc[i][j]==1;i--){
						}
						if(nc[i][j]==2){
							i++;
							for(;nc[i][j]!=2;i++){
								nc[i][j]=2;
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(i<7){ //下方向のひっくり返し
					if(nc[i+1][j]==1){
						i+=2;
						for(;nc[i][j]==1;i++){
						}
						if(nc[i][j]==2){
							i--;
							for(;nc[i][j]!=2;i--){
								nc[i][j]=2;
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(j<7){ //右方向のひっくり返し ok
					if(nc[i][j+1]==1){
						j+=2;
						for(;nc[i][j]==1;j++){
						}
						if(nc[i][j]==2){
							j--;
							for(;nc[i][j]!=2;j--){
								nc[i][j]=2;
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(j>2){ //左方向のひっくり返し ok
					if(nc[i][j-1]==1){
						j-=2;
						for(;nc[i][j]==1;j--){
						}
						if(nc[i][j]==2){
							j++;
							for(;nc[i][j]!=2;j++){
								nc[i][j]=2;
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(i>2){ //左斜め上方向のひっくり返し
					if(j>2){
						if(nc[i-1][j-1]==1){
							i-=2;j-=2;
							for(;nc[i][j]==1;i--,j--){
							}
							if(nc[i][j]==2){
								i++;j++;
								for(;nc[i][j]!=2;i++,j++){
									nc[i][j]=2;
								}
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(i<7){ //右斜め下方向のひっくり返し
					if(j<7){
						if(nc[i+1][j+1]==1){
							i+=2;j+=2;
							for(;nc[i][j]==1;i++,j++){
							}
							if(nc[i][j]==2){
								i--;j--;
								for(;nc[i][j]!=2;i--,j--){
									nc[i][j]=2;
								}
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(i>2){ //右斜め上方向のひっくり返し
					if(j<7){
						if(nc[i-1][j+1]==1){
							i-=2;j+=2;
							for(;nc[i][j]==1;i--,j++){
							}
							if(nc[i][j]==2){
								i++;j--;
								for(;nc[i][j]!=2;i++,j--){
									nc[i][j]=2;
								}
							}
						}
					}
				}
				i=ni,j=nj;
				
				if(i<7){ //左斜め下方向のひっくり返し
					if(j>2){
						if(nc[i+1][j-1]==1){
							i+=2;j-=2;
							for(;nc[i][j]==1;i++,j--){
							}
							if(nc[i][j]==2){
								i--;j++;
								for(;nc[i][j]!=2;i--,j++){
									nc[i][j]=2;
								}
							}
						}
					}
				}

			}else{
				end=1;
			}
		}
	}
	
	printf("\n   1 2 3 4 5 6 7 8");
	for(i=1;i<9;i++){
		printf("\n %d",i);
		for(j=1;j<9;j++){
			if(nc[i][j]==0){
				printf(" -");
			}else if(nc[i][j]==1){
				printf(" ●");
			}else if(nc[i][j]==2){
				printf(" ○");
			}else if(nc[i][j]==4){
				printf(" ★");
			}
		}
	}
	
	for(i=1;i<9;i++){
		for(j=1;j<9;j++){
			if(nc[i][j]==1){
				win1++;
			}else if(nc[i][j]==2){
				win2++;
			}
		}
	}
	
	if(win1>win2){
		printf("\n\n%d(●) vs %d(○) プレイヤー 1(●)の勝利！！！\n",win1,win2);
	}else if(win1<win2){
		printf("\n\n%d(●) vs %d(○) プレイヤー 2(○)の勝利！！！\n",win1,win2);
	}else{
		printf("\n引き分け\n");
	}
		
	return 0;
}

