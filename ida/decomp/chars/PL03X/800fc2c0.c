// sub_800FC2C0
int __fastcall sub_800FC2C0(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800FC310();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800FC4CC();
  return result;
}

