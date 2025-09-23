#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

typedef struct reg
{
	char* var;
	int area;
	bool constant;
}reg;

typedef struct registers
{
	reg regs[32];
	reg heap[4096];
}registers;

void InitMemory(registers* memory)
{
	for (int i = 0; i < 32; i++)
	{
		memory->regs[i].area = -1;
		memory->regs[i].constant = 0;
	}
	for (int i = 0; i < 4096; i++)
	{
		memory->heap[i].area = -1;
	}
}

void FreeConstVarInReg(registers* memory)
{
	for (int i = 0; i < 29; i++)
		if (memory->regs[i].constant)
		{
			memory->regs[i].constant = 0;
			memory->regs[i].area = -1;
		}
}

int ConstVarInReg(int area, registers* memory)
{
	for (int i = 0; i < 29; i++)
	{
		if (memory->regs[i].area == -1)
		{
			memory->regs[i].area = area;
			memory->regs[i].constant = 1;
			return i;
		}
	}
	return -1;
}

void SwapVars(reg* a, reg* b)
{
	reg temp = *a;
	*a = *b;
	*b = temp;
}

int VarInReg(char* var, int area, registers* memory, FILE* out)
{
	for (int i = 0; i < 29; i++)
	{
		if (memory->regs[i].area == -1)
		{
			memory->regs[i].var = (char*)malloc(sizeof(char) * (strlen(var) + 1));
			strcpy(memory->regs[i].var, var);
			memory->regs[i].area = area;
			return i;
		}
	}

	int low = 256, place;
	for (int i = 0; i < 29; i++)
	{
		if (!memory->regs[i].constant)
		{
			if (low > memory->regs[i].area)
			{
				low = memory->regs[i].area;
				place = i;
			}
		}
	}

	if (low < 256)
	{
		//find free heap
		int addr = -1;
		for (int i = 0; i < 4096; i++)
			if (memory->heap[i].area == -1)
				addr = i;
		if (addr == -1)
		{ 
			return -1; 
		}

		memory->heap[addr].var = (char*)malloc(sizeof(char) * (strlen(var) + 1));
		strcpy(memory->heap[addr].var, var);
		memory->heap[addr].area = area;
		SwapVars(&memory->regs[place], &memory->heap[addr]);
		fprintf(out, "\tMOV R29, R%d\n", place);
		fprintf(out, "\tLOAD R%d, heap[%d]\n", place, addr);
		fprintf(out, "\tLOAD heap[%d], R29\n", addr);
		return place;
	}
	return -1;
}

int SearchVar(char* var, int area, registers* memory, FILE* out)
{
	int max_area = -1, place_high_area;

	for (int i = 0; i < 29; i++)
	{
		if (memory->regs[i].area != -1)
			if (!memory->regs[i].constant)
				if (strlen(memory->regs[i].var) == strlen(var))
					if (!strcmp(memory->regs[i].var, var))
						if (area == memory->regs[i].area) 
							return i;
						else if (max_area < memory->regs[i].area) 
						{
							max_area = memory->regs[i].area;
							place_high_area = i;
						}
	}
	if (max_area != -1)
	{ 
		return place_high_area; 
	}

	//search in heap
	int addr;
	for (addr = 0; addr < 4096; addr++) 
	{
		if (memory->heap[addr].area != -1)
			if (strlen(memory->heap[addr].var) == strlen(var))
				if (!strcmp(memory->heap[addr].var, var))
					break;
	}
	if (addr < 4096) 
	{
		int place, low = 256;
		for (place = 0; place < 29; place++)
			if (memory->regs[place].area == -1)
				break;

		if (place >= 29) 
		{
			for (int i = 0; i < 29; i++)
				if (!memory->regs[i].constant)
					if (low > memory->regs[i].area) 
					{ 
						low = memory->regs[i].area; 
						place = i; 
					}
		}
		if (place < 29) 
		{
			SwapVars(&memory->regs[place], &memory->heap[addr]);
			fprintf(out, "\tMOV R29, R%d\n", place);
			fprintf(out, "\tLOAD R%d, heap[%d]\n", place, addr);
			fprintf(out, "\tLOAD heap[%d], R29\n", addr);
			return place;
		}
	}
	return -1;
}

void FreeVars(int area, registers* memory)
{
	for (int i = 0; i < 29; i++)
	{
		if (memory->regs[i].area != -1)
			if (!memory->regs[i].constant && memory->regs[i].area > area)
			{
				memory->regs[i].area = -1;
				free(memory->regs[i].var);
			}
	}
	for (int i = 0; i < 4096; i++)
	{
		if (memory->heap[i].area != -1)
			if (!memory->heap[i].constant && memory->heap[i].area > area)
			{
				memory->heap[i].area = -1;
				free(memory->heap[i].var);
			}
	}
	return;
}