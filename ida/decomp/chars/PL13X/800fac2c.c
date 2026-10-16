// sub_800FAC2C
int __fastcall sub_800FAC2C(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 4) != 0 )
    *(_WORD *)(a1 + 106) = *(_WORD *)(*(_DWORD *)(a1 + 128) + 106) + *(_WORD *)(a1 + 114);
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  return result;
}

