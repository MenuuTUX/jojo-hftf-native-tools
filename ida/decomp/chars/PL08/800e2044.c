// sub_800E2044
int __fastcall sub_800E2044(int a1, int a2)
{
  int v2; // $a2
  char *v3; // $v0
  int v4; // $v1
  int v5; // $v0
  __int16 *v6; // $v1
  int v7; // $v0
  int v8; // $v1
  int v9; // $v1

  v2 = 1;
  if ( *(_BYTE *)(a1 + 610) != 0 )
  {
    v3 = (char *)&loc_800DF168 + 8 * a2;
    v4 = *((__int16 *)v3 + 2) << 8;
    v5 = *((__int16 *)v3 + 3) << 8;
    *(_DWORD *)(a1 + 112) = v4;
    *(_DWORD *)(a1 + 120) = v5;
  }
  else
  {
    v6 = (__int16 *)((char *)&loc_800DF168 + 8 * a2);
    v2 = 0;
    v7 = -256 * *v6;
    v8 = -256 * v6[1];
    *(_DWORD *)(a1 + 112) = v7;
    *(_DWORD *)(a1 + 120) = v8;
  }
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    v9 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v9;
  }
  return v2;
}

