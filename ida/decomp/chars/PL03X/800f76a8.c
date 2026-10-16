// sub_800F76A8
int __fastcall sub_800F76A8(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = 1;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      sub_80026A04(a1);
      *(_DWORD *)(a1 + 108) = *(_DWORD *)(v2 + 108);
      result = 35;
      if ( *(_WORD *)(a1 + 110) == 35 )
        return sub_800AF7EC(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    return sub_800268BC(a1, (int)off_800FFF84);
  }
  return result;
}

