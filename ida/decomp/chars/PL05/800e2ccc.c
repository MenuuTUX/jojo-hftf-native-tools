// sub_800E2CCC
int __fastcall sub_800E2CCC(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800E2D1C();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800E2DBC();
  return result;
}

