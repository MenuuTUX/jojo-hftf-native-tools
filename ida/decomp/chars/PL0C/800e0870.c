// sub_800E0870
int __fastcall sub_800E0870(int a1)
{
  int result; // $v0
  int v3; // $v0
  int v4; // $v0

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
      {
        v4 = *(unsigned __int8 *)(a1 + 6);
        *(_BYTE *)(a1 + 7) = 0;
        *(_BYTE *)(a1 + 8) = 0;
        result = v4 + 1;
        *(_BYTE *)(a1 + 6) = result;
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 9) = 1;
    *(_WORD *)(a1 + 12) = 40;
    return sub_800268BC(a1, off_800E68AC);
  }
  return result;
}

