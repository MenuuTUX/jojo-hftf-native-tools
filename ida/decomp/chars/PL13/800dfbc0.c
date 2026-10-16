// sub_800DFBC0
int __fastcall sub_800DFBC0(int a1)
{
  int result; // $v0

  sub_800E2A00(a1);
  result = *(unsigned __int8 *)(a1 + 517);
  if ( *(_BYTE *)(a1 + 517) == 0 )
    return sub_800AF7EC(a1);
  return result;
}

