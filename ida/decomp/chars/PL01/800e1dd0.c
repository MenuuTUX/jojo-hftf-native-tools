// sub_800E1DD0
int __fastcall sub_800E1DD0(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800E1E20();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800E1EC0();
  return result;
}

