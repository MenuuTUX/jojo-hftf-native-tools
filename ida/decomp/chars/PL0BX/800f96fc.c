// sub_800F96FC
int __fastcall sub_800F96FC(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800C1F38(a1);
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
  return result;
}

