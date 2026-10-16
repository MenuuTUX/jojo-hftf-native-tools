// _mainasu
int *__fastcall mainasu(int *a1, int a2, int a3)
{
  int v4; // $v1
  int v6; // [sp+2Ch] [+Ch] BYREF
  int v7; // [sp+30h] [+10h]

  v7 = ~a3;
  v6 = ~a2;
  add_mant_d((unsigned int *)&v6, ~a2, ~a3, 1u, 0);
  v4 = v7;
  *a1 = v6;
  a1[1] = v4;
  return a1;
}

