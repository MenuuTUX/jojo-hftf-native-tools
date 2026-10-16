// sub_800E548C
int __fastcall sub_800E548C(int a1)
{
  __int16 v2; // $v0
  int result; // $v0
  char v4; // $v0
  bool v5; // dc

  sub_80026A04(a1);
  v2 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 != -1 && sub_800E2058(a1) )
  {
    v4 = *(_BYTE *)(a1 + 404) - 1;
    *(_BYTE *)(a1 + 404) = v4;
    v5 = v4 != 0;
    result = 1;
    if ( !v5 )
      *(_BYTE *)(a1 + 8) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 2;
    return sub_800E6C64(a1, 26);
  }
  return result;
}

