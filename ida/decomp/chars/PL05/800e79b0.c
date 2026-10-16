// sub_800E79B0
int __fastcall sub_800E79B0(int a1)
{
  int v2; // $v1
  __int16 v3; // $a0
  int v4; // $v0
  int v5; // $v1
  int *v6; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v3 = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 110) = v3;
  *(_BYTE *)(a1 + 7) = *(_BYTE *)(v2 + 506);
  v4 = *(_DWORD *)(v2 + 300);
  v5 = *(unsigned __int8 *)(a1 + 4);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(v4 + 4);
  if ( v5 != 0 )
    v6 = (int *)off_800EECDC;
  else
    v6 = (int *)off_800EECD8[0];
  return sub_800268BC(a1, (int)v6);
}

