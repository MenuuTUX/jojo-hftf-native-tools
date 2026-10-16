// sub_800FB5C8
int __fastcall sub_800FB5C8(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int result; // $v0
  int v6; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    sub_80026A04(a1);
    v6 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    result = v6 << 16;
    if ( result == 0 )
      return sub_800C1F38(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 8) = v4;
    *(_WORD *)(a1 + 12) = 60;
    return sub_800B4AD0(a1, 0);
  }
  return result;
}

