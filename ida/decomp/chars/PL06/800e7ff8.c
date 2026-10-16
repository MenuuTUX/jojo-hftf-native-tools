// sub_800E7FF8
int __fastcall sub_800E7FF8(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  off_800E9C6C[*(unsigned __int8 *)(a1 + 7)]();
  result = *(unsigned __int8 *)(v2 + 50) + 1;
  *(_BYTE *)(a1 + 50) = result;
  return result;
}

