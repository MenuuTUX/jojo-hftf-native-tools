// sub_800E6B74
int __fastcall sub_800E6B74(int a1)
{
  int v2; // $a1
  __int16 v3; // $v0
  __int16 v4; // $a0
  int v5; // $v1
  __int16 v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  v3 = *(_WORD *)(a1 + 110);
  v4 = *(char *)(v2 + 310);
  *(_WORD *)(a1 + 240) = 127;
  *(_WORD *)(a1 + 238) = 127;
  v5 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) = v3 + 68;
  *(_WORD *)(a1 + 30) = 24 * v4 + 168;
  if ( v5 != 0 )
    v6 = *(_WORD *)(a1 + 106) + 4;
  else
    v6 = *(_WORD *)(a1 + 106) - 4;
  *(_WORD *)(a1 + 106) = v6;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  return sub_800268BC(a1, off_800E8E28);
}

