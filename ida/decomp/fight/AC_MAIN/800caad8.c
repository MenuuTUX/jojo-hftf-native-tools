// sub_800CAAD8
int __fastcall sub_800CAAD8(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 77) == 0 )
    return sub_80026A04(a1);
  result = *(unsigned __int8 *)(a1 + 5) + 1;
  *(_BYTE *)(a1 + 5) = result;
  return result;
}

