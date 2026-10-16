// sub_800E090C
int __fastcall sub_800E090C(int a1)
{
  int result; // $v0
  int v3; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 9) != 0 )
  {
    if ( *(_BYTE *)(a1 + 9) == 1 )
    {
      sub_80026A04(a1);
      v3 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v3;
      result = v3 << 16;
      if ( result == 0 )
        return sub_800AF7EC(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 9) = 1;
    *(_WORD *)(a1 + 12) = 60;
    return sub_800268BC(a1, off_800E68AC);
  }
  return result;
}

