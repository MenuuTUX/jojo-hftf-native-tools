// sub_800F51BC
int __fastcall sub_800F51BC(int a1)
{
  int v2; // $v0
  unsigned __int8 *v3; // $s3
  int v4; // $s1
  unsigned __int8 *v5; // $s3
  int v6; // $v0
  unsigned __int8 *v7; // $s0

  v2 = *(unsigned __int8 *)(a1 + 519);
  if ( *(_BYTE *)(a1 + 610) != 0 )
    v2 = (unsigned __int8)(*(_BYTE *)(a1 + 519) + 3);
  v3 = (unsigned __int8 *)dword_800FF4B4 + 2 * v2;
  v4 = *v3;
  v5 = v3 + 1;
  if ( v4 == 13 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    v6 = *(_DWORD *)(a1 + 112);
    *(_BYTE *)(a1 + 9) = 0;
    *(_WORD *)(a1 + 12) = 4;
    *(_DWORD *)(a1 + 112) = v6 >> 1;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 0;
  }
  v7 = (unsigned __int8 *)dword_800FF4C0 + 2 * (unsigned __int8)v4;
  sub_800268BC(a1, (int)*(&off_801001B0 + *v7));
  sub_800BB2A4(a1, v7[1]);
  sub_800BB30C(a1);
  sub_800F4EA0(a1, (unsigned __int8)v4);
  return sub_800F78E4(a1, *v5);
}

