// sub_800E0780
int __fastcall sub_800E0780(int a1)
{
  int v1; // $a1
  int v2; // $v1
  __int16 v3; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v1 + 518) = 4;
  *(_BYTE *)(a1 + 518) = 2;
  *(_BYTE *)(a1 + 263) = 40;
  v2 = *(unsigned __int8 *)(v1 + 502);
  *(_BYTE *)(v1 + 263) = 40;
  if ( v2 != 0 )
    v3 = *(_WORD *)(a1 + 106) + 16;
  else
    v3 = *(_WORD *)(a1 + 106) - 16;
  *(_WORD *)(v1 + 106) = v3;
  *(_WORD *)(a1 + 12) = 26;
  return 26;
}

