// sub_800E6410
int __fastcall sub_800E6410(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800E6460(a1);
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800E663C(a1);
  return result;
}

