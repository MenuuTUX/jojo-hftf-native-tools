// sub_800271EC
int __fastcall sub_800271EC(int a1)
{
  unsigned __int16 *v1; // $v0
  unsigned int v2; // $v1
  int result; // $v0

  v1 = *(unsigned __int16 **)(a1 + 60);
  v2 = *v1;
  *(_BYTE *)(a1 + v1[1] + 42) = *(_BYTE *)(a1 + 539);
  result = *(_DWORD *)(a1 + 60) + (v2 >> 8);
  *(_DWORD *)(a1 + 60) = result;
  return result;
}

