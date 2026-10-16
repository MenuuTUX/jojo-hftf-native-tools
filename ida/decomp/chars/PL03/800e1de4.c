// sub_800E1DE4
int __fastcall sub_800E1DE4(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800E1E34();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800E1EA8();
  return result;
}

