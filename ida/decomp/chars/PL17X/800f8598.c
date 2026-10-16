// sub_800F8598
int __fastcall sub_800F8598(int a1)
{
  int v2; // $s1
  __int16 v3; // $v1
  __int16 v4; // $v0
  int v5; // $v0
  int v6; // $v1
  int v7; // $v1
  int result; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 40;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = 169;
  if ( *(_BYTE *)(a1 + 310) != 0 )
    v3 = 193;
  *(_WORD *)(a1 + 30) = v3;
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v4 = HIWORD(dword_80066CE8) - 256;
  else
    v4 = HIWORD(dword_80066CE8) + 640;
  *(_WORD *)(a1 + 106) = v4;
  *(_WORD *)(a1 + 110) = 51;
  sub_800268BC(a1, off_800FD140);
  v5 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 16);
  if ( v5 != 0 )
  {
    *(_DWORD *)(v5 + 128) = a1;
    *(_BYTE *)(v5 + 4) = 0;
  }
  v6 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 16);
  if ( v6 != 0 )
  {
    *(_DWORD *)(v6 + 128) = a1;
    *(_BYTE *)(v6 + 4) = 1;
  }
  v7 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 16);
  result = 2;
  if ( v7 != 0 )
  {
    *(_DWORD *)(v7 + 128) = a1;
    *(_BYTE *)(v7 + 4) = 2;
  }
  return result;
}

