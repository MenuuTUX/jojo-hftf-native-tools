// sub_800F5148
int __fastcall sub_800F5148(int a1)
{
  int result; // $v0

  sub_800F7D1C();
  result = *(unsigned __int8 *)(a1 + 517);
  if ( *(_BYTE *)(a1 + 517) == 0 )
    return sub_800AF7EC(a1);
  return result;
}

