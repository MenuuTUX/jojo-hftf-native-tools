// sub_800E701C
int __fastcall sub_800E701C(int a1)
{
  int v2; // $v1
  __int16 v3; // $v0
  __int16 v4; // $a0
  int v5; // $v1
  __int16 v6; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 368);
  *(_BYTE *)(a1 + 50) = 13;
  *(_WORD *)(a1 + 12) = 40;
  v3 = *(_WORD *)(a1 + 110);
  v4 = *(_WORD *)(v2 + 30);
  v5 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) = v3 + 16;
  *(_WORD *)(a1 + 30) = v4;
  if ( v5 != 0 )
    v6 = *(_WORD *)(a1 + 106) - 96;
  else
    v6 = *(_WORD *)(a1 + 106) + 96;
  *(_WORD *)(a1 + 106) = v6;
  *(_BYTE *)(a1 + 11) = 0;
  return sub_800268BC(a1, (int)off_800ECB1C);
}

