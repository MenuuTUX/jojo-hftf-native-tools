// sub_800F53A8
int __fastcall sub_800F53A8(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int v4; // $v0
  int v5; // $a0
  int v6; // $a1

  v2 = *(_DWORD *)(a1 + 380);
  if ( *(_BYTE *)(v2 + 513) == 0 )
  {
    sub_80024104(a1, 271);
    sub_800BB2A4(a1, 2);
    v5 = a1;
    v6 = 2;
    goto LABEL_8;
  }
  v3 = *(__int16 *)(v2 + 106);
  v4 = *(__int16 *)(a1 + 106) - v3;
  if ( v4 < 0 )
    v4 = v3 - *(__int16 *)(a1 + 106);
  if ( v4 >= 54 )
  {
    sub_80024104(a1, 278);
    sub_800BB2A4(a1, 7);
    v5 = a1;
    v6 = 5;
LABEL_8:
    sub_800F5D78(v5, v6);
    return sub_800BB30C(a1);
  }
  sub_800BB2A4(a1, 5);
  sub_800F5D78(a1, 2);
  sub_80024104(a1, 281);
  return sub_800BB30C(a1);
}

