// sub_800F9484
char *__fastcall sub_800F9484(int a1)
{
  char v2; // $v1
  int v3; // $v0
  int *v4; // $v1
  int v5; // $v0
  int v6; // $v1
  int v7; // $v1

  sub_800BB30C(a1);
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  v2 = *(_BYTE *)(a1 + 186);
  ++*(_BYTE *)(a1 + 8);
  v3 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 184) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_BYTE *)(a1 + 176) = v2;
  v4 = &dword_800FFC3C[*(unsigned __int8 *)(a1 + 519)];
  *(_DWORD *)(a1 + 112) = SLOWORD(dword_800FFC3C[v3]) << 8;
  v5 = *((__int16 *)v4 + 1);
  v6 = *(unsigned __int8 *)(a1 + 502);
  *(_DWORD *)(a1 + 120) = v5 << 8;
  if ( v6 != 0 )
  {
    v7 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v7;
  }
  return sub_80024104(a1, 276);
}

