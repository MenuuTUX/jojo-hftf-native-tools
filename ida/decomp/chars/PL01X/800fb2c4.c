// sub_800FB2C4
int __fastcall sub_800FB2C4(int a1)
{
  int result; // $v0
  int v3; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) != 1 )
      return result;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 60;
    sub_800B4AD0(a1, 0);
  }
  sub_80026A04(a1);
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  result = v3 << 16;
  if ( result == 0 )
    return sub_800C1F38(a1);
  return result;
}

