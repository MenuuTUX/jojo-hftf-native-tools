// sub_800E3EF8
int __fastcall sub_800E3EF8(int a1)
{
  int v2; // $s2
  int v3; // $v1
  int v4; // $s1
  int v5; // $a2
  int v6; // $v0
  int v7; // $a0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(char *)(a1 + 77);
  v4 = *(_DWORD *)(a1 + 264);
  v5 = *(_DWORD *)(v2 + 384);
  if ( v3 == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_800BC074(a1, -7, 80);
    sub_800BB530(a1, 1u);
    *(_BYTE *)(a1 + 263) = 12;
    return sub_80026A04(a1);
  }
  if ( v3 >= 2 )
  {
    if ( v3 != 2 || (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2 )
      return sub_80026A04(a1);
    if ( byte_80066CC4 == 0 )
    {
      *(_BYTE *)(*(_DWORD *)(v2 + 380) + 516) = 0;
      *(_BYTE *)(v5 + 516) = 0;
      v6 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 6);
      if ( v6 != 0 )
        *(_DWORD *)(v6 + 128) = v2;
    }
    if ( *(__int16 *)(v4 + 110) < 36 )
    {
      v7 = a1;
      if ( *(_BYTE *)(v4 + 6) != 1 )
      {
LABEL_16:
        sub_80024104(v7, 281);
        *(_BYTE *)(a1 + 77) = 0;
        sub_80029714((unsigned __int8 *)v2, 0xEu, 30);
        return sub_80026A04(a1);
      }
      *(_WORD *)(v4 + 110) = 59;
      *(_WORD *)(v4 + 108) = 0x8000;
    }
    v7 = a1;
    goto LABEL_16;
  }
  if ( v3 == -1 )
  {
    if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2 )
    {
      byte_800F30E8 = 1;
      sub_800C1F38(a1);
    }
    else
    {
      ++*(_BYTE *)(a1 + 7);
    }
  }
  return sub_80026A04(a1);
}

