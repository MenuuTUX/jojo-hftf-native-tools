// sub_800FA574
int __fastcall sub_800FA574(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  if ( *(char *)(a1 + 77) == -1 )
  {
    result = *(unsigned __int8 *)(a1 + 7) + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  else
  {
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = result;
      result <<= 16;
      if ( result == 0 )
      {
        sub_800ADE14(a1);
        return sub_80029714((unsigned __int8 *)a1, 0xBu, 30);
      }
    }
  }
  return result;
}

