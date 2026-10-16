// sub_800F8670
int __fastcall sub_800F8670(int a1)
{
  int result; // $v0
  __int16 v3; // $v1
  _BYTE *v4; // $a0
  char v5; // $a1

  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 313) != 0 )
    ++*(_BYTE *)(a1 + 7);
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  result = *(unsigned __int8 *)(a1 + 318);
  if ( *(_BYTE *)(a1 + 318) == 0 )
  {
    result = 2;
    if ( (*(_WORD *)(a1 + 470) & 0x40) != 0 )
    {
      v3 = *(_WORD *)(a1 + 460);
      *(_WORD *)(a1 + 616) = 2;
      v4 = (_BYTE *)a1;
      if ( v3 < 0 )
      {
        v5 = 15;
      }
      else
      {
        v5 = 16;
        if ( (v3 & 0x4000) == 0 )
        {
          v4 = (_BYTE *)a1;
          v5 = 14;
        }
      }
      return sub_800F6BC0(v4, v5);
    }
  }
  return result;
}

