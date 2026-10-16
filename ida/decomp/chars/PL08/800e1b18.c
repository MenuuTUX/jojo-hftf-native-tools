// sub_800E1B18
int __fastcall sub_800E1B18(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  result = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    result = *(unsigned __int8 *)(a1 + 517);
    if ( *(_BYTE *)(a1 + 517) == 0 )
      return sub_800AF7EC(a1);
  }
  return result;
}

