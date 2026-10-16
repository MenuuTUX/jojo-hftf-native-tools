// sub_800E255C
int __fastcall sub_800E255C(int a1)
{
  int v2; // $a1
  int v3; // $a0
  int v4; // $a2
  int v5; // $v1
  int v6; // $v0
  int v7; // $v0
  int v8; // $v1
  int v9; // $a0
  char v10; // $a1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(__int16 *)(a1 + 106);
  v4 = v3 - *(__int16 *)(v2 + 106);
  if ( v4 < 0 )
    v4 = *(__int16 *)(v2 + 106) - v3;
  v5 = *(_DWORD *)(v2 + 368);
  if ( *(_BYTE *)(a1 + 11) == 0 )
  {
    if ( *(__int16 *)(v5 + 106) >= v3 )
    {
      v6 = (__int16)v4;
      goto LABEL_13;
    }
    goto LABEL_7;
  }
  v7 = v4 << 16;
  if ( v3 < *(__int16 *)(v5 + 106) )
  {
LABEL_7:
    v8 = *(__int16 *)(a1 + 106) - *(__int16 *)(v5 + 106);
    if ( v8 < 0 )
      v8 = -v8;
    v7 = v4 << 16;
    if ( v8 < (__int16)v4 )
    {
      v7 = v4 << 16;
      if ( *(_BYTE *)(v2 + 517) != 0 )
        v7 = v8 << 16;
    }
  }
  v6 = v7 >> 16;
LABEL_13:
  if ( v6 >= 96 )
  {
    sub_800268BC(a1, (int)off_800EAF5C);
    v9 = a1;
    v10 = 40;
  }
  else
  {
    sub_800268BC(a1, (int)off_800EAF48);
    v9 = a1;
    v10 = 39;
  }
  return sub_800BB2A4(v9, v10);
}

