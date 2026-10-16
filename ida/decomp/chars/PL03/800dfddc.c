// sub_800DFDDC
int __fastcall sub_800DFDDC(int a1)
{
  int result; // $v0

  sub_800E2BB0();
  result = *(unsigned __int8 *)(a1 + 517);
  if ( *(_BYTE *)(a1 + 517) == 0 )
    return sub_800AF7EC(a1);
  return result;
}

