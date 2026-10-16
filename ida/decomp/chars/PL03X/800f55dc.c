// sub_800F55DC
int __fastcall sub_800F55DC(int a1)
{
  int result; // $v0

  sub_800F83B0();
  result = *(unsigned __int8 *)(a1 + 517);
  if ( *(_BYTE *)(a1 + 517) == 0 )
    return sub_800AF7EC(a1);
  return result;
}

