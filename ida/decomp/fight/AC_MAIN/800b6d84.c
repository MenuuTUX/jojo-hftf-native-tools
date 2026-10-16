// sub_800B6D84
int __fastcall sub_800B6D84(_BYTE *a1, int a2)
{
  int *v3; // $s0
  int v4; // $a0
  __int16 v5; // $v0
  int v6; // $v1

  v3 = &dword_800DAD10[40 * (char)a1[310]];
  *((_BYTE *)v3 + 83) = 0;
  *((_BYTE *)v3 + 82) = 0;
  sub_800B7260((int)a1, a2);
  v4 = dword_800DAD08;
  v5 = *(unsigned __int8 *)(dword_800DAD08 + 1) << 8;
  *((_WORD *)v3 + 55) = v5;
  *((_WORD *)v3 + 55) = v5 + *(unsigned __int8 *)(v4 + 2);
  *((_WORD *)v3 + 56) = *(char *)(v4 + 3);
  sub_800B907C((int)a1);
  a1[610] = 0;
  *((_WORD *)v3 + 52) = 120;
  v6 = (unsigned __int8)a1[507];
  a1[528] = 1;
  if ( v6 != 0 )
    sub_800C3564((int)a1);
  else
    sub_800B0F3C((int)a1);
  *((_WORD *)v3 + 49) = (unsigned __int8)a1[506];
  return 1;
}

