// sub_800270C8
int __fastcall sub_800270C8(int a1)
{
  unsigned __int16 *v2; // $v0
  int v3; // $s1
  char v4; // $s0
  int v5; // $s2
  int result; // $v0

  v2 = *(unsigned __int16 **)(a1 + 60);
  v3 = *((unsigned __int8 *)v2 + 2);
  v4 = *((_BYTE *)v2 + 3);
  v5 = HIBYTE(*v2);
  *(_BYTE *)(a1 + v3 + 42) = v4 & sub_80025BF8();
  result = *(_DWORD *)(a1 + 60) + v5;
  *(_DWORD *)(a1 + 60) = result;
  return result;
}

