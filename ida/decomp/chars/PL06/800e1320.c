// sub_800E1320
int __fastcall sub_800E1320(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 356) = 1;
    return off_800E97F0[*(unsigned __int8 *)(a1 + 356)]();
  }
  result = -2146500608;
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return off_800E97F0[*(unsigned __int8 *)(a1 + 356)]();
  return result;
}

