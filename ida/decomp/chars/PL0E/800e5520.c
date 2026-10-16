// sub_800E5520
int __fastcall sub_800E5520(int a1)
{
  int v2; // $a0
  int v3; // $v0
  __int16 v4; // $v1
  int *v5; // $a1
  int v6; // $a0
  __int16 v7; // $v1
  __int16 v8; // $v0
  int v9; // $v1
  __int16 v10; // $v0
  char v11; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  *(_BYTE *)(a1 + 1) = 0;
  v4 = *(char *)(v3 + 310);
  *(_BYTE *)(a1 + 50) = 13;
  *(_BYTE *)(a1 + 9) = 4;
  *(_WORD *)(a1 + 30) = 24 * v4 + 222;
  if ( *(_BYTE *)(v2 + 11) != 0 )
  {
    v9 = *(unsigned __int8 *)(a1 + 4);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    if ( v9 != 0 )
    {
      if ( v9 == 1 )
        v5 = (int *)sub_800E6A60;
      else
        v5 = (int *)sub_800E6A84;
    }
    else
    {
      v5 = dword_800E6A3C;
    }
    v6 = *(unsigned __int8 *)(a1 + 8);
    v7 = *(_WORD *)(a1 + 106) - LOWORD(v5[v6]);
  }
  else if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) == 1 )
    {
      v5 = (int *)sub_800E6A60;
      v8 = *((_WORD *)sub_800E6A60 + 2 * *(unsigned __int8 *)(a1 + 8));
    }
    else
    {
      v5 = (int *)sub_800E6A84;
      v8 = *((_WORD *)sub_800E6A84 + 2 * *(unsigned __int8 *)(a1 + 8));
    }
    v6 = *(unsigned __int8 *)(a1 + 8);
    v7 = *(_WORD *)(a1 + 106) + v8;
  }
  else
  {
    v5 = dword_800E6A3C;
    v6 = *(unsigned __int8 *)(a1 + 8);
    v7 = *(_WORD *)(a1 + 106) + LOWORD(dword_800E6A3C[v6]);
  }
  v10 = *(_WORD *)(a1 + 110);
  *(_WORD *)(a1 + 106) = v7;
  *(_WORD *)(a1 + 110) = v10 + HIWORD(v5[v6]);
  v11 = sub_80025BF8();
  sub_800BB2A4(a1, (v11 & 3) + 35);
  return sub_800E56A8();
}

