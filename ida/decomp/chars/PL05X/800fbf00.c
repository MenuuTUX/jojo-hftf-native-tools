// sub_800FBF00
int __fastcall sub_800FBF00(int a1)
{
  int result; // $v0

  result = *(unsigned __int8 *)(a1 + 517);
  if ( *(_BYTE *)(a1 + 517) != 0 )
    return sub_80026A04(a1);
  return result;
}

