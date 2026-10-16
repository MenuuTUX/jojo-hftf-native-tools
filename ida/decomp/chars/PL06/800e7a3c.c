// sub_800E7A3C
int __fastcall sub_800E7A3C(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $s2
  int v5; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 368);
  if ( byte_80066CA2 == 0 )
  {
    sub_80026A04(a1);
    ++*(_BYTE *)(a1 + 7);
    *(_BYTE *)(v2 + 408) = 1;
    sub_800BB30C(a1);
    sub_80024104(a1, 277);
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(v2 + 411) = 48;
    *(_BYTE *)(v4 + 411) = 48;
    v5 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 240) = 8;
    *(_WORD *)(a1 + 238) = 63;
    if ( v5 != 0 )
      result = 0x40000;
    else
      result = -262144;
    *(_DWORD *)(a1 + 112) = result;
  }
  return result;
}

