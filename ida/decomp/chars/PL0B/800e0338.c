// sub_800E0338
int __fastcall sub_800E0338(int a1)
{
  int v2; // $s2
  int result; // $v0
  __int16 v4; // $s1
  int v5; // $v0
  int v6; // $v1
  __int16 v7; // $v1
  __int16 v8; // $v1
  __int16 v9; // $v1

  v2 = *(_DWORD *)(a1 + 380);
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = *(__int16 *)(a1 + 118);
  if ( result < 0 )
  {
    v4 = 0;
    ++*(_BYTE *)(a1 + 7);
    sub_800BB530(a1, 1u);
    sub_800BC074(a1, -7, 80);
    *(_BYTE *)(a1 + 543) = -1;
    do
    {
      v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, v4);
      if ( v5 != 0 )
        *(_DWORD *)(v5 + 128) = a1;
      ++v4;
    }
    while ( v4 < 7 );
    sub_800268BC(a1, off_800E8DA4);
    *(_DWORD *)(a1 + 124) = -24576;
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 118) -= 30;
    if ( v6 != 0 )
    {
      v9 = *(_WORD *)(v2 + 106);
      *(_DWORD *)(a1 + 112) = 360448;
      *(_DWORD *)(a1 + 120) = -8192;
      v8 = v9 - 64;
    }
    else
    {
      v7 = *(_WORD *)(v2 + 106);
      *(_DWORD *)(a1 + 112) = -360448;
      *(_DWORD *)(a1 + 120) = 0x2000;
      v8 = v7 + 64;
    }
    *(_WORD *)(a1 + 106) = v8;
    sub_80024104(a1, 282);
    return sub_800BB2A4(a1, 23);
  }
  return result;
}

