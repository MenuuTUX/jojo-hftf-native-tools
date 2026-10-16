// sub_800E2258
int __fastcall sub_800E2258(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800E22A8(a1);
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800E231C(a1);
  return result;
}

