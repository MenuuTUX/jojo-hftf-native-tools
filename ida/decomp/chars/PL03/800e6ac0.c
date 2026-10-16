// sub_800E6AC0
int __fastcall sub_800E6AC0(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800E6B10();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800E6CCC();
  return result;
}

