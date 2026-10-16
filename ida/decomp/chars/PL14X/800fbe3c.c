// sub_800FBE3C
int __fastcall sub_800FBE3C(int a1)
{
  int v2; // $a3
  int v3; // $v0
  __int16 v4; // $a0
  int v5; // $v1
  char v6; // $v0
  char *v7; // $v0
  __int16 v8; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v2 + 310) + 168;
  v4 = HIWORD(dword_800F4828[v3 + 257]);
  v5 = *(unsigned __int8 *)(a1 + 11);
  LOWORD(v3) = *(_WORD *)(a1 + 110) + v4;
  *(_WORD *)(a1 + 118) = v4;
  *(_WORD *)(a1 + 110) = v3;
  if ( v5 != 0 )
  {
    *(_WORD *)(a1 + 114) = -LOWORD(dword_800F4828[*(unsigned __int8 *)(a1 + 4) + 257]);
    v6 = *((_BYTE *)dword_800FE2D8 + 2 * *(unsigned __int8 *)(a1 + 4) + 1);
  }
  else
  {
    *(_WORD *)(a1 + 114) = dword_800F4828[*(unsigned __int8 *)(a1 + 4) + 257];
    v6 = *((_BYTE *)dword_800FE2D8 + 2 * *(unsigned __int8 *)(a1 + 4));
  }
  *(_BYTE *)(a1 + 248) = v6;
  *(_WORD *)(a1 + 106) += *(_WORD *)(a1 + 114);
  v7 = &a6TTH7_0[2 * *(unsigned __int8 *)(a1 + 4)];
  *(_WORD *)(a1 + 238) = (unsigned __int8)*v7;
  v8 = (unsigned __int8)v7[1];
  *(_BYTE *)(a1 + 50) = 25;
  *(_WORD *)(a1 + 240) = v8;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  return sub_800268BC(a1, off_800FE5BC);
}

