// sub_800FC998
int __fastcall sub_800FC998(int a1)
{
  int v1; // $v0
  int result; // $v0
  int v4; // $v0

  if ( v1 == 0 )
    sub_80026A04(a1);
  result = *(char *)(a1 + 77);
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 0;
    result = v4 + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  return result;
}

