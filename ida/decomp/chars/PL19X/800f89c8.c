// sub_800F89C8
int __fastcall sub_800F89C8(int a1)
{
  int v2; // $s0
  int v3; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 354) != 0 && (v3 = *(_DWORD *)(a1 + 128), *(_BYTE *)(v2 + 8) == 2) )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
    result = sub_800BB784(v3);
    if ( result == 0 )
    {
      result = 1;
      if ( *(_BYTE *)(a1 + 6) != 0 )
      {
        if ( *(_BYTE *)(a1 + 6) == 1 )
          return sub_80026A04(a1);
      }
      else
      {
        result = *(unsigned __int8 *)(a1 + 6) + 1;
        if ( *(unsigned __int8 *)(v2 + 78) == 128 )
        {
          *(_BYTE *)(a1 + 6) = result;
          *(_BYTE *)(a1 + 78) = 0;
          *(_BYTE *)(a1 + 1) = 1;
          return 1;
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 5) = 3;
    return 3;
  }
  return result;
}

