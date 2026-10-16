// sub_800E6C14
int __fastcall sub_800E6C14(int a1)
{
  int v1; // $a1
  int v2; // $v1
  __int16 v3; // $v1
  __int16 v4; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) + 1;
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 177);
  v3 = *(_WORD *)(a1 + 106);
  v4 = v3 - 70;
  if ( *(_BYTE *)(a1 + 11) == 0 )
    v4 = v3 + 70;
  *(_WORD *)(a1 + 106) = v4;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, off_800EAB70);
}

