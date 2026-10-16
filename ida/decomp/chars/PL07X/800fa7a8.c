// sub_800FA7A8
int __fastcall sub_800FA7A8(int a1)
{
  int v2; // $a1
  int v3; // $v0
  int v4; // $a0
  bool v5; // dc
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(_DWORD *)(a1 + 116);
  v3 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
  v4 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 108) += v2;
  *(_DWORD *)(a1 + 104) = v3;
  LOWORD(v3) = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  *(_DWORD *)(a1 + 116) = v2 + v4;
  v5 = (__int16)v3 != -1;
  result = 3;
  if ( !v5 )
    *(_BYTE *)(a1 + 5) = 3;
  return result;
}

