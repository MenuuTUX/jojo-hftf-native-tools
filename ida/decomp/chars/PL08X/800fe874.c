// sub_800FE874
int __fastcall sub_800FE874(int a1)
{
  int v2; // $v0
  __int16 v3; // $v1
  int v4; // $a1
  char *v5; // $a0
  int v6; // $v0
  int v7; // $v0
  char *v8; // $a1
  int v9; // $v1
  int v10; // $v0
  int v11; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 50) = 24;
  v3 = 168;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 192;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = v3;
  v5 = &a3k4b76_0[8 * v4 + 8];
  v6 = *(__int16 *)v5;
  v5 += 2;
  *(_DWORD *)(a1 + 112) = v6 << 8;
  v7 = *(__int16 *)v5;
  v5 += 2;
  *(_DWORD *)(a1 + 120) = v7 << 8;
  v8 = &a3k4b76_0[2 * v4];
  *(_DWORD *)(a1 + 116) = *(__int16 *)v5 << 8;
  v9 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 124) = *((__int16 *)v5 + 1) << 8;
  if ( v9 != 0 )
  {
    v10 = *(_DWORD *)(a1 + 112);
    *(_WORD *)(a1 + 106) -= *v8;
    v11 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -v10;
    *(_DWORD *)(a1 + 120) = v11;
  }
  else
  {
    *(_WORD *)(a1 + 106) += *v8;
  }
  *(_WORD *)(a1 + 110) += v8[1];
  sub_800268BC(a1, (int)*(&off_80102CAC + *(unsigned __int8 *)(a1 + 4) + 3));
  return sub_800258F0(a1, 1u);
}

