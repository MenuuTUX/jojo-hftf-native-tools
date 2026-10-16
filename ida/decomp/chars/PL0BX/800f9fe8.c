// sub_800F9FE8
int __fastcall sub_800F9FE8(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  result = *(char *)(a1 + 77);
  if ( *(_BYTE *)(a1 + 77) == 0 )
  {
    result = *(unsigned __int8 *)(a1 + 7) + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  return result;
}

