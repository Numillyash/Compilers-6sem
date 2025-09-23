#include <iostream>
#include <fstream>
#include <string>

using namespace std;

typedef struct reg
{
    string var;
    int area;
    bool constant;
}reg;

typedef struct registers
{
    reg regs[32];
    reg heap[4096];
}registers;

registers memory;
int count_heap = 0;

int GetRegister(string& arg)
{
    if (arg[0] != 'R')
        cout << "ERROR: not reg\n";
    return stoi(arg.substr(1));;
}
void GetArguments(string& arguments, string& arg1, string& arg2)
{
    int res = arguments.find(',');
    arg1 = arguments.substr(1, res - 1);
    arguments.erase(0, res + 2);
    arg2 = arguments.substr(0);
}
bool FindLabel(ifstream& file, string label) 
{
    file.seekg(0, ios::beg);
    label += ':';
    string buffer;
    while (!file.eof()) {
        getline(file, buffer);
        if (buffer == label)
            return true;
    }
    return false;
}

void Load(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);
    if (arg1[0] == 'R')
    {
        int number_reg = GetRegister(arg1);
        if (arg2[0] >='a' && arg2[0] <= 'z')
        {
            for (int i = 0; i < count_heap;++i)
            {
                if (arg2 == memory.heap[i].var)
                {
                    memory.regs[number_reg].area = memory.heap[i].area;
                    memory.regs[number_reg].var = memory.heap[i].var;
                    memory.regs[number_reg].constant = memory.heap[i].constant;

                    memory.heap[i].area = memory.heap[count_heap].area;
                    memory.heap[i].var = memory.heap[count_heap].var;
                    memory.heap[i].constant = memory.heap[count_heap].constant;
                    count_heap--;
                    break;
                }
            }
        }
        else
        {
            memory.regs[number_reg].area = stoi(arg2);
            memory.regs[number_reg].constant = true;
        }
    }
    else
    {
        int number_reg = GetRegister(arg2);
        memory.heap[count_heap].area = memory.regs[number_reg].area;
        memory.heap[count_heap].var = memory.regs[number_reg].var ;
        memory.heap[count_heap].constant = memory.regs[number_reg].constant;
        count_heap++;
    }
    return;
}

void Mov(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg1 = GetRegister(arg1);
    int number_reg2 = GetRegister(arg2);

    memory.regs[number_reg1].var = memory.regs[number_reg2].var;
    memory.regs[number_reg1].area = memory.regs[number_reg2].area;
    memory.regs[number_reg1].constant = memory.regs[number_reg2].constant;
}

void Add(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[number_reg].area += memory.regs[number_reg2].area;
    }
    else 
        memory.regs[number_reg].area += stoi(arg2);
}

void Sub(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[number_reg].area -= memory.regs[number_reg2].area;
    }
    else 
        memory.regs[number_reg].area -= stoi(arg2);
}

void Mul(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[number_reg].area *= memory.regs[number_reg2].area;
    }
    else 
        memory.regs[number_reg].area *= stoi(arg2);
}

void Div(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[number_reg].area /= memory.regs[number_reg2].area;
    }
    else 
        memory.regs[number_reg].area /= stoi(arg2);
}

void Mod(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[number_reg].area %= memory.regs[number_reg2].area;
    }
     else 
        memory.regs[number_reg].area %= stoi(arg2);
}

void Bitand(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[number_reg].area &= memory.regs[number_reg2].area;
    }
    else
        memory.regs[number_reg].area &= stoi(arg2);
}

void Xor(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[number_reg].area ^= memory.regs[number_reg2].area;
    }
    else
        memory.regs[number_reg].area ^= stoi(arg2);
}

void Bitor(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[number_reg].area |= memory.regs[number_reg2].area;
    }
    else
        memory.regs[number_reg].area |= stoi(arg2);
}

void Inv(string& arguments)
{
    string temp = arguments.substr(1);
    int num = GetRegister(temp);
    memory.regs[num].area = ~memory.regs[num].area;
}

void Ls(string& arguments) //
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[number_reg].area <<= memory.regs[number_reg2].area;
    }
    else
        memory.regs[number_reg].area <<= stoi(arg2);
}

void Lr(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[number_reg].area >>= memory.regs[number_reg2].area;
    }
    else
        memory.regs[number_reg].area >>= stoi(arg2);
}

void Not(string& arguments)
{
    string temp = arguments.substr(1);
    int num = GetRegister(temp);
    memory.regs[31].area = !memory.regs[num].area;
}

void And(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[31].area = memory.regs[number_reg].area && memory.regs[number_reg2].area;
    }
    else 
        memory.regs[31].area = memory.regs[number_reg].area && stoi(arg2);
}

void Or(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[31].area = memory.regs[number_reg].area || memory.regs[number_reg2].area;
    }
    else 
        memory.regs[31].area = memory.regs[number_reg].area || stoi(arg2);
}

void Lesseq(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[31].area = memory.regs[number_reg].area <= memory.regs[number_reg2].area;
    }
    else memory.regs[31].area = memory.regs[number_reg].area <= stoi(arg2);
}

void moreeq(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[31].area = memory.regs[number_reg].area >= memory.regs[number_reg2].area;
    }
    else memory.regs[31].area = memory.regs[number_reg].area >= stoi(arg2);
}

void Eq(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[31].area = memory.regs[number_reg].area == memory.regs[number_reg2].area;
    }
    else memory.regs[31].area = memory.regs[number_reg].area == stoi(arg2);
}

void NorEq(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[31].area = memory.regs[number_reg].area != memory.regs[number_reg2].area;
    }
    else memory.regs[31].area = memory.regs[number_reg].area != stoi(arg2);
}

void Less(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[31].area = memory.regs[number_reg].area < memory.regs[number_reg2].area;
    }
    else memory.regs[31].area = memory.regs[number_reg].area < stoi(arg2);
}

void More(string& arguments)
{
    string arg1, arg2;
    GetArguments(arguments, arg1, arg2);

    int number_reg = GetRegister(arg1);
    if (arg2[0] == 'R')
    {
        int number_reg2 = GetRegister(arg2);
        memory.regs[number_reg].area = memory.regs[number_reg].area > memory.regs[number_reg2].area;
    }
    else 
        memory.regs[number_reg].area = memory.regs[number_reg].area > stoi(arg2);
}

void Call(string& arguments)
{
    if (arguments == " print")
        cout << memory.regs[30].area << endl;
    else cout << "ERROR Call";
}

void Jmp(ifstream& file, string& arguments)
{
    FindLabel(file, arguments.substr(1));
}

void Logjmp(ifstream& file,string& arguments)
{
    int area = memory.regs[31].area;
    if (area == -1)
        cout << "ERROR Logjmp";

    if (area == 0)
        Jmp(file, arguments);
}

int main(int argc,char **argv)
{
	ifstream file;
	file.open(argv[1]);
    if(!(file.is_open()))
    {
        cout << "Error in openning file\n";
    }

    string instruction;
    string arguments;
    while (1)
    {
        file >> instruction;
        if (instruction == "RET")
            return 0;

        getline(file, arguments, '\n');

        if (instruction == "LOAD")          Load(arguments);
        else if (instruction == "MOV")      Mov(arguments);
        else if (instruction == "ADD")      Add(arguments);
        else if (instruction == "SUB")      Sub(arguments);
        else if (instruction == "MUL")      Mul(arguments);
        else if (instruction == "DIV")      Div(arguments);
        else if (instruction == "MOD")      Mod(arguments);
        else if (instruction == "BITAND")   Bitand(arguments);
        else if (instruction == "XOR")      Xor(arguments);
        else if (instruction == "BITOR")    Bitor(arguments);
        else if (instruction == "INV")      Inv(arguments);
        else if (instruction == "LS")       Ls(arguments);
        else if (instruction == "LR")       Lr(arguments);
        else if (instruction == "NOT")      { getline(file, instruction, '\n'); Not(arguments); }
        else if (instruction == "AND")      { getline(file, instruction, '\n'); And(arguments); }
        else if (instruction == "OR")       { getline(file, instruction, '\n'); Or(arguments); }
        else if (instruction == "LESSEQ")   { getline(file, instruction, '\n'); Lesseq(arguments); }
        else if (instruction == "MOREEQ")   { getline(file, instruction, '\n'); moreeq(arguments); }
        else if (instruction == "EQ")       { getline(file, instruction, '\n'); Eq(arguments); }
        else if (instruction == "NOTEQ")    { getline(file, instruction, '\n'); NorEq(arguments); }
        else if (instruction == "LESS")     { getline(file, instruction, '\n'); Less(arguments); }
        else if (instruction == "MORE")     { getline(file, instruction, '\n'); More(arguments); }
        else if (instruction == "CALL")     Call(arguments);
        else if (instruction == "LOGJMP")   Logjmp(file, arguments);
        else if (instruction == "JMP")      Jmp(file, arguments);
    }

	return 0;
}