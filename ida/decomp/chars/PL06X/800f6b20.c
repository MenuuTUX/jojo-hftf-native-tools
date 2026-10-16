// sub_800F6B20
int __fastcall sub_800F6B20(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 356) = 1;
    return off_800FEFF0[*(unsigned __int8 *)(a1 + 356)]();
  }
  result = -2146435072;
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return off_800FEFF0[*(unsigned __int8 *)(a1 + 356)]();
  return result;
}

