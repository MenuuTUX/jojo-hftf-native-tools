// sub_800E7A3C
int __fastcall sub_800E7A3C(int a1)
{
  int v1; // $a1
  __int16 v2; // $v0
  __int16 v3; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v2 = *(_WORD *)(v1 + 106) + 14;
  else
    v2 = *(_WORD *)(v1 + 106) - 14;
  *(_WORD *)(a1 + 106) = v2;
  v3 = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 110) = v3 + 12;
  *(_BYTE *)(a1 + 7) = *(_BYTE *)(v1 + 506);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800EECE4);
}

