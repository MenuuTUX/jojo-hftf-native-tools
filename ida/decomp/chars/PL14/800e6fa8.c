// sub_800E6FA8
int __fastcall sub_800E6FA8(int a1)
{
  int v2; // $v1
  int v3; // $a3
  __int16 v4; // $v0
  int v5; // $v1
  __int16 v6; // $v0
  int v7; // $a0
  __int16 v8; // $v1

  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 1) = 0;
  v3 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 12) = *((char *)dword_800E8BCC + v2);
  LOWORD(v2) = *(char *)(v3 + 310);
  *(_BYTE *)(a1 + 50) = 14;
  v4 = 24 * v2;
  v5 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = v4 + 168;
  if ( v5 == 2 || v5 == 5 || v5 == 8 )
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) + 4;
  v6 = HIWORD(dword_800E8BA8[*(unsigned __int8 *)(a1 + 4)]);
  v7 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) += v6;
  if ( v7 != 0 )
    v8 = *(_WORD *)(a1 + 106) - LOWORD(dword_800E8BA8[*(unsigned __int8 *)(a1 + 4)]);
  else
    v8 = *(_WORD *)(a1 + 106) + LOWORD(dword_800E8BA8[*(unsigned __int8 *)(a1 + 4)]);
  *(_WORD *)(a1 + 106) = v8;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v3 + 300) + 4);
  return sub_800268BC(a1, (int)off_800E8E20);
}

