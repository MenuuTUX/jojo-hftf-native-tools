// sub_80026F50
int __fastcall sub_80026F50(int a1)
{
  unsigned __int16 *v1; // $v0
  unsigned int v2; // $a1
  int result; // $v0

  v1 = *(unsigned __int16 **)(a1 + 60);
  v2 = *v1;
  *(_BYTE *)(a1 + *((unsigned __int8 *)v1 + 2) + 42) = *((_BYTE *)v1 + 3);
  result = *(_DWORD *)(a1 + 60) + (v2 >> 8);
  *(_DWORD *)(a1 + 60) = result;
  return result;
}

