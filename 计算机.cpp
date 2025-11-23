#include<iostream>
using namespace std;

struct number
{
    char oper;
    int num=0;
    number *next = nullptr;
};

//mainBegin指向链表头结点
number *mainBegin = new number;
//mainEnd指向链表尾结点
number *mainEnd = mainBegin;

int main(){
    char tmpChar;//临时存放操作符
    
    //做第一个数字的处理
    cin >> tmpChar;
    if (tmpChar == '-' || tmpChar == '+')
    {
        mainEnd->oper = tmpChar;
    }
    else
    {
        mainEnd->oper = '+';
        mainEnd->num = tmpChar - '0';
    }
    while(tmpChar != '#')
    {
        cin >> tmpChar;
        if (tmpChar <='9' && tmpChar >='0')
        {
            mainEnd->num = mainEnd->num * 10 + (tmpChar - '0');
        }
        else if ((tmpChar == '+' || tmpChar == '-')||(tmpChar == '/' || tmpChar == '*'))
        {
            number *newNode = new number;
            newNode->oper = tmpChar;
            mainEnd->next = newNode;
            mainEnd = newNode;
        }
    }
    //打印所有的节点信息
    number *p = mainBegin;
    while(p != nullptr)
    {
        cout << p->oper << " " << p->num << endl;
        p = p->next;
    }
}