// sub_800FBAD4
int __fastcall sub_800FBAD4(int a1)
{
  int v2; // $v0
  int result; // $v0

  if ( *(char *)(a1 + 77) == -1 )
  {
    v2 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    result = v2 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  else
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
    {
      sub_80026A04(a1);
      result = *(char *)(a1 + 77);
      if ( *(_BYTE *)(a1 + 77) != 0 )
        return sub_800B428C((_DWORD *)a1);
    }
  }
  return result;
}

