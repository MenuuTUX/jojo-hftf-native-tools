// sub_800FAB08
int __fastcall sub_800FAB08(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0
  __int16 v4; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    v3 = *(_WORD *)(v2 + 106);
    v4 = *(_WORD *)(a1 + 114);
    *(_WORD *)(a1 + 106) = v3;
    *(_WORD *)(a1 + 106) = v3 + v4;
  }
  result = 3;
  if ( *(char *)(a1 + 77) == -1 )
    *(_BYTE *)(a1 + 5) = 3;
  return result;
}

