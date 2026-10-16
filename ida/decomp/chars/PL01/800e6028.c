// sub_800E6028
int __fastcall sub_800E6028(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800E6078();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800E629C();
  return result;
}

