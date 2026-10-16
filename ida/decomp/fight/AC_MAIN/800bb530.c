// sub_800BB530
int __fastcall sub_800BB530(int a1, unsigned __int8 a2)
{
  int v2; // $a2
  unsigned int v3; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 304);
  v3 = *(unsigned __int8 *)(v2 + 34);
  result = -2147090432;
  if ( v3 >= a2 )
  {
    result = 10;
    if ( byte_80066CAD[1] == 0 )
    {
      if ( v3 == 10 )
        *(_BYTE *)(v2 + 33) = 0;
      *(_BYTE *)(*(_DWORD *)(a1 + 304) + 34) -= a2;
      return sub_800BC608(a1);
    }
  }
  return result;
}

