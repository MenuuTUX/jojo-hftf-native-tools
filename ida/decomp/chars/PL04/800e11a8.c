// sub_800E11A8
int __fastcall sub_800E11A8(int a1)
{
  int v2; // $s3
  _BYTE *v3; // $s2
  int i; // $s0
  int v5; // $v0
  int v6; // $v0
  int v7; // $v1
  char v8; // $a0
  int v9; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(_BYTE **)(a1 + 384);
  if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 < 2 )
  {
    ++*(_BYTE *)(a1 + 7);
    if ( byte_80066CC4 == 0 )
    {
      sub_800C7458(a1, 1, 107);
      for ( i = 0; i < 4; ++i )
      {
        v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 4);
        if ( v5 != 0 )
          *(_DWORD *)(v5 + 128) = a1;
        *(_BYTE *)(v5 + 4) = i;
      }
      v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 5);
      if ( v6 != 0 )
        *(_DWORD *)(v6 + 128) = a1;
    }
  }
  v7 = *(char *)(a1 + 77);
  if ( v7 == 53 )
  {
    v8 = *(_BYTE *)(a1 + 310);
    *(_BYTE *)(a1 + 77) = 0;
    v9 = sub_80025548(v8 + 4, 2, 3);
    if ( v9 != 0 )
      *(_DWORD *)(v9 + 128) = a1;
    v7 = *(char *)(a1 + 77);
  }
  if ( v7 == -1 && *(_BYTE *)(a1 + 313) == 0 )
  {
    if ( byte_80066CC4 == 0 )
    {
      *(_BYTE *)(v2 + 516) = 1;
      if ( v3[517] != 0 || v3[311] == 8 )
        v3[516] = 1;
      byte_800F30E4 = 1;
    }
    sub_800AF7EC(a1);
  }
  return sub_80026A04(a1);
}

