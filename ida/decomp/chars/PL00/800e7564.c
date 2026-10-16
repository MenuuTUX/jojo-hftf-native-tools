// sub_800E7564
int __fastcall sub_800E7564(int a1)
{
  int v2; // $s0
  char v3; // $v0
  int result; // $v0
  int v5; // $v0
  int v6; // $v0
  int v7; // $v0
  bool v8; // dc

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 4) != 0 )
    v3 = *(_BYTE *)(v2 + 50) + 1;
  else
    v3 = *(_BYTE *)(v2 + 50) - 1;
  *(_BYTE *)(a1 + 50) = v3;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  result = 3;
  if ( *(_BYTE *)(v2 + 517) != 0
    && (result = 3, *(_BYTE *)(v2 + 6) == 0)
    && (result = 3, *(_BYTE *)(v2 + 506) == 8)
    && (result = 3, *(_WORD *)(v2 + 14) == 0)
    && (result = 3, *(unsigned __int8 *)(v2 + 518) == *(__int16 *)(a1 + 12)) )
  {
    result = sub_800BB784(v2);
    if ( result == 0 )
    {
      result = *(char *)(v2 + 325);
      if ( *(_BYTE *)(v2 + 325) == 0 )
      {
        if ( *(_BYTE *)(a1 + 6) != 0 )
        {
          v7 = *(unsigned __int16 *)(a1 + 14) - 1;
          *(_WORD *)(a1 + 14) = v7;
          v8 = v7 << 16 != 0;
          result = 1;
          if ( !v8 )
          {
            *(_BYTE *)(a1 + 1) = 1;
            *(_BYTE *)(a1 + 6) = 0;
            *(_WORD *)(a1 + 14) = 4;
            return 4;
          }
        }
        else
        {
          v5 = *(unsigned __int16 *)(a1 + 14) - 1;
          *(_WORD *)(a1 + 14) = v5;
          if ( v5 << 16 != 0 )
          {
            return sub_80026A04(a1);
          }
          else
          {
            v6 = *(unsigned __int8 *)(a1 + 6);
            *(_BYTE *)(a1 + 1) = 0;
            *(_WORD *)(a1 + 14) = 3;
            result = v6 + 1;
            *(_BYTE *)(a1 + 6) = result;
          }
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 5) = 3;
  }
  return result;
}

