// sub_800FC838
int __fastcall sub_800FC838(int a1)
{
  unsigned __int8 *v2; // $s0
  int v3; // $a0
  int result; // $v0
  int v5; // $v0

  v2 = *(unsigned __int8 **)(a1 + 128);
  if ( v2[78] != 0 && (v3 = *(_DWORD *)(a1 + 128), v2[506] == 8) )
  {
    *(_BYTE *)(a1 + 1) = 1;
    sub_800FCA24(v3, a1, v2[78]);
    result = -2147090432;
    if ( v2[543] != 0 )
    {
      result = (unsigned __int8)byte_80066CA2;
      if ( byte_80066CA2 == 0 )
        return sub_80026A04(a1);
    }
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    result = v5 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

