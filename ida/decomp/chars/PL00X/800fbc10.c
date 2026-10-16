// sub_800FBC10
int __fastcall sub_800FBC10(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800FBC60();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800FBE3C();
  return result;
}

