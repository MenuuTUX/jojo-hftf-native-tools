// sub_800E7D0C
int __fastcall sub_800E7D0C(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  int v3; // $v1
  int v4; // $v1
  __int16 v5; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *((_WORD *)dword_800EA680 + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 12) = 6;
  *(_WORD *)(a1 + 16) = v2;
  v3 = *(unsigned __int8 *)(a1 + 4);
  if ( v3 == 2 )
  {
LABEL_7:
    *(_BYTE *)(a1 + 50) = 24;
    return sub_800258F0(a1, 1u);
  }
  if ( v3 == 6 )
  {
    v4 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 29) = *(_BYTE *)(v1 + 29);
    *(_WORD *)(a1 + 30) = *(_WORD *)(v1 + 30);
    if ( v4 != 0 )
      v5 = *(_WORD *)(a1 + 106) + 55;
    else
      v5 = *(_WORD *)(a1 + 106) - 55;
    *(_WORD *)(a1 + 106) = v5;
    goto LABEL_7;
  }
  return sub_800258F0(a1, 1u);
}

