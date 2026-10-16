// sub_800F52A4
int __fastcall sub_800F52A4(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int v4; // $v0
  int v5; // $a0
  int v6; // $a1

  v2 = *(_DWORD *)(a1 + 380);
  if ( *(_BYTE *)(v2 + 513) != 0 )
  {
    v3 = *(__int16 *)(v2 + 106);
    v4 = *(__int16 *)(a1 + 106) - v3;
    if ( v4 < 0 )
      v4 = v3 - *(__int16 *)(a1 + 106);
    if ( v4 < 90 )
    {
      sub_800BB2A4(a1, 4);
      sub_800F5D78(a1, 1);
      sub_80024104(a1, 273);
    }
    else
    {
      sub_800BB2A4(a1, 6);
      sub_800F5D78(a1, 4);
      sub_80024104(a1, 275);
    }
  }
  else
  {
    if ( (*(_WORD *)(a1 + 472) & 0x8000) != 0 )
    {
      sub_800BB2A4(a1, 1);
      v5 = a1;
      v6 = 4;
    }
    else
    {
      sub_800BB2A4(a1, 1);
      v5 = a1;
      v6 = 1;
    }
    sub_800F5D78(v5, v6);
  }
  return sub_800BB30C(a1);
}

