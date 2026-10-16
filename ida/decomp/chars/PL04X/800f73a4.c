// sub_800F73A4
int __fastcall sub_800F73A4(int a1)
{
  int result; // $v0

  result = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800F7364(a1);
  return result;
}

