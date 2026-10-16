// sub_800E1BA4
int __fastcall sub_800E1BA4(int a1)
{
  int result; // $v0

  result = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800E1B64(a1);
  return result;
}

