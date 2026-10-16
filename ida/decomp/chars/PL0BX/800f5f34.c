// sub_800F5F34
int __fastcall sub_800F5F34(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) != -1 )
  {
    result = *(unsigned __int8 *)(a1 + 7) + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  return result;
}

