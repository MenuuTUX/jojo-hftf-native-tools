// sub_800AEF8C
int __fastcall sub_800AEF8C(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 514) != 0 )
    return off_800CB39C[*(unsigned __int8 *)(a1 + 5)]();
  result = (unsigned __int8)byte_80066CB0;
  if ( byte_80066CB0 == 0 )
    return off_800CB39C[*(unsigned __int8 *)(a1 + 5)]();
  return result;
}

