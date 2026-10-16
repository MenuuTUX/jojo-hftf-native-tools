// sub_800E7D60
int __fastcall sub_800E7D60(int a1)
{
  int v2; // $s0
  __int16 v3; // $v1
  __int16 v4; // $v0
  int v5; // $s2
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_WORD *)(a1 + 114);
  v4 = *(_WORD *)(v2 + 106);
  v5 = *(_DWORD *)(v2 + 368);
  *(_WORD *)(a1 + 106) = v4;
  *(_WORD *)(a1 + 106) = v4 + v3;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  sub_80026A04(a1);
  if ( *(_BYTE *)(v2 + 506) != 19 || (result = *(unsigned __int8 *)(v5 + 517), *(_BYTE *)(v5 + 517) == 0) )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

