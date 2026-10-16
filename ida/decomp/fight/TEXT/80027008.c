// sub_80027008
int __fastcall sub_80027008(int a1)
{
  unsigned __int16 *v1; // $a1
  char v2; // $a2
  int v3; // $v1
  unsigned int v4; // $a1
  int result; // $v0

  v1 = *(unsigned __int16 **)(a1 + 60);
  v2 = *((_BYTE *)v1 + 3);
  v3 = a1 + *((unsigned __int8 *)v1 + 2);
  v4 = *v1;
  *(_BYTE *)(v3 + 42) &= v2;
  result = *(_DWORD *)(a1 + 60) + (v4 >> 8);
  *(_DWORD *)(a1 + 60) = result;
  return result;
}

