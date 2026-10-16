// sub_800FB2CC
int __fastcall sub_800FB2CC(int a1)
{
  int result; // $v0
  int v3; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      sub_80026A04(a1);
      v3 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v3;
      result = v3 << 16;
      if ( result == 0 )
        return sub_800C1F38(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 12) = 90;
    return sub_800268BC(a1, off_80103EFC);
  }
  return result;
}

