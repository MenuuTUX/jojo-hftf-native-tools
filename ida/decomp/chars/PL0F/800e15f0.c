// sub_800E15F0
int __fastcall sub_800E15F0(int a1)
{
  int v2; // $a0
  int v3; // $a2
  int v4; // $v1
  int v5; // $s1
  int v6; // $v0
  int v7; // $a0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(_DWORD *)(a1 + 384);
  v4 = *(char *)(a1 + 77);
  v5 = *(_DWORD *)(a1 + 264);
  if ( v4 == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_800BC074(a1, -7, 80);
    sub_800BB530(a1, 1u);
    *(_BYTE *)(a1 + 263) = 12;
    return sub_80026A04(a1);
  }
  if ( v4 >= 2 )
  {
    if ( v4 != 2 || (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2 )
      return sub_80026A04(a1);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(v2 + 516) = 0;
    *(_BYTE *)(v3 + 516) = 0;
    v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 6);
    if ( v6 != 0 )
      *(_DWORD *)(v6 + 128) = a1;
    if ( *(__int16 *)(v5 + 110) < 36 )
    {
      v7 = a1;
      if ( *(_BYTE *)(v5 + 6) != 1 )
      {
LABEL_15:
        sub_80024104(v7, 271);
        sub_80029714((unsigned __int8 *)a1, 0xEu, 30);
        return sub_80026A04(a1);
      }
      *(_WORD *)(v5 + 110) = 59;
      *(_WORD *)(v5 + 108) = 0x8000;
    }
    v7 = a1;
    goto LABEL_15;
  }
  if ( v4 == -1 )
  {
    if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2 )
      sub_800AF7EC(a1);
    else
      ++*(_BYTE *)(a1 + 7);
  }
  return sub_80026A04(a1);
}

