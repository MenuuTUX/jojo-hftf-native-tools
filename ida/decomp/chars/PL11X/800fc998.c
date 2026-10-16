// sub_800FC998
int __fastcall sub_800FC998(int a1)
{
  int v2; // $s1
  __int16 v3; // $v1
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 12) = 64;
  *(_BYTE *)(a1 + 11) = 0;
  *(_WORD *)(a1 + 238) = *(_WORD *)(v2 + 238);
  v3 = *(_WORD *)(v2 + 240);
  *(_BYTE *)(a1 + 50) = 43;
  *(_WORD *)(a1 + 240) = v3;
  v4 = 168;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v4 = 192;
  *(_WORD *)(a1 + 30) = v4;
  sub_800268BC(a1, *((_DWORD *)&off_80101110 + *(unsigned __int8 *)(a1 + 4)));
  sub_800258F0(a1, 1u);
  return sub_80029714((unsigned __int8 *)v2, 0xFu, 8);
}

