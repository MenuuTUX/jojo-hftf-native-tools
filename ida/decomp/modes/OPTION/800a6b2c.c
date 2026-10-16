// sub_800A6B2C
int __fastcall sub_800A6B2C(int a1)
{
  int v1; // $v0
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 5);
  *((_BYTE *)&dword_8006FC90[536756444] + a1 + 1) = 0;
  result = v1 + 1;
  *(_BYTE *)(a1 + 5) = result;
  return result;
}

