// sub_80012E3C
int __fastcall sub_80012E3C(int a1)
{
  int result; // $v0

  result = sub_800154D4(a1);
  if ( result != 0 )
  {
    result = *(unsigned __int8 *)(a1 + 2) + 1;
    *(_BYTE *)(a1 + 2) = result;
  }
  return result;
}

