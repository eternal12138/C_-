#include<stdio.h>
#include<string.h>
#include<stdlib.h>

/* Julius Caesar 生活在充满危险和阴谋的年代。为了生存，他首次发明了密码，用于军队的消息传递。
假设你是Caesar 军团中的一名军官，需要把Caesar 发送的消息破译出来、并提供给你的将军。
消息加密的办法是：对消息原文中的每个字母，分别用该字母之后的第5个字母替换（例如：消息原文中的每个字母A都分别替换成字母F），
其他字符不变，并且消息原文的所有字母都是大写的。

密码字母：A B C D E F G H I J K L M N O P Q R S T U V W X Y Z
原文字母：V W X Y Z A B C D E F G H I J K L M N O P Q R S T U

输入：最多不超过100个数据集组成。每个数据集由3部分组成：
      起始行：START
      密码消息：由1到200个字符组成一行，表示Caesar发出的一条消息
      结束行：END

输出：每个数据集对应一行，是Caesar 的原始消息。

样例：输入： START
            NS BFW, JAJSYX TK NRUTWYFSHJ FWJ YMJ WJXZQY TK YWNANFQ HFZXJX
            END
            START
            N BTZQI WFYMJW GJ KNWXY NS F QNYYQJ NGJWNFS ANQQFLJ YMFS XJHTSI NS WTRJ
            END
            START
            IFSLJW PSTBX KZQQ BJQQ YMFY HFJXFW NX RTWJ IFSLJWTZX YMFS MJ
            END
            ENDOFINPUT
      
      输出：IN WAR, EVENTS OF IMPORTANCE ARE THE RESULT OF TRIVIAL CAUSES
            I WOULD RATHER BE FIRST IN A LITTLE IBERIAN VILLAGE THAN SECOND IN ROME
            DANGER KNOWS FULL WELL THAT CAESAR IS MORE DANGEROUS THAN HE
*/

int main(void)
{
  char ctrl[100];
  char message[1000];
  int i;

  while(scanf("%s",ctrl) != EOF){
    getchar();//用于吸收回车
    if(strcmp(ctrl,"START") == 0){ //strcmp(1,2) 函数如果判断为真会返回 0 ；如果为 1>2 返回正数 ；如果是 1<2 则返回负数
      gets(message); //这里不用 scanf("%s",message) 的原因是：scanf() 遇到空格会截止
      for(i = 0;i < strlen(message);i++){
        if(message[i] >= 'F' && message[i] <= 'Z'){
          message[i] = message[i] - 5;
        }else if(message[i] == 'A'){
          message[i] = 'V';
        }else if(message[i] == 'B'){
          message[i] = 'W';
        }else if(message[i] == 'C'){
          message[i] = 'X';
        }else if(message[i] == 'D'){
          message[i] = 'Y';
        }else if(message[i] == 'E'){
          message[i] = 'Z';
        }
      }
    }else if(strcmp(ctrl,"END") == 0){
      printf("%s\n",message);
    }else if(strcmp(ctrl,"ENDOFINPUT") == 0){
      break;
    }
    
  }
  system("pause");
  return 0;
}