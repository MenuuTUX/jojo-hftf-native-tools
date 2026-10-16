// sub_800F992C
int __fastcall sub_800F992C(int a1)
{
  int v2; // $s1
  int v3; // $s4
  _BYTE *v4; // $s3
  int i; // $s0
  int v6; // $v0
  int v7; // $v0
  int v8; // $v1
  char v9; // $a0
  int v10; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(v2 + 380);
  v4 = *(_BYTE **)(v2 + 384);
  if ( *(_BYTE *)(a1 + 313) == 1 )
  {
    ++*(_BYTE *)(a1 + 7);
    if ( byte_80066CC4 == 0 )
    {
      sub_800C7458(v2, 1, 107);
      for ( i = 0; i < 4; ++i )
      {
        v6 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 4);
        if ( v6 != 0 )
          *(_DWORD *)(v6 + 128) = v2;
        *(_BYTE *)(v6 + 4) = i;
      }
      v7 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 5);
      if ( v7 != 0 )
        *(_DWORD *)(v7 + 128) = v2;
    }
  }
  v8 = *(char *)(a1 + 77);
  if ( v8 == 53 )
  {
    v9 = *(_BYTE *)(a1 + 310);
    *(_BYTE *)(a1 + 77) = 0;
    v10 = sub_80025548(v9 + 4, 2, 3);
    if ( v10 != 0 )
      *(_DWORD *)(v10 + 128) = a1;
    v8 = *(char *)(a1 + 77);
  }
  if ( v8 == -1 && *(_BYTE *)(a1 + 313) != 1 )
  {
    if ( byte_80066CC4 == 0 )
    {
      *(_BYTE *)(v3 + 516) = 1;
      if ( v4[517] != 0 || v4[311] == 8 )
        v4[516] = 1;
      byte_801088E8 = 1;
    }
    sub_800C1F38(a1);
  }
  return sub_80026A04(a1);
}

