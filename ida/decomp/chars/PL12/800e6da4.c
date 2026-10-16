// sub_800E6DA4
int __fastcall sub_800E6DA4(int a1)
{
  int v1; // $a1
  __int16 v2; // $v0
  __int16 v3; // $v1
  char v4; // $v1
  char v5; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v2 = *(_WORD *)(v1 + 106) + 45;
  else
    v2 = *(_WORD *)(v1 + 106) - 45;
  *(_WORD *)(a1 + 106) = v2;
  v3 = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 50) = 24;
  *(_BYTE *)(a1 + 176) = 0;
  *(_WORD *)(a1 + 110) = v3 + 13;
  if ( *(_BYTE *)(*(_DWORD *)(v1 + 304) + 32) != 0 )
  {
    v4 = 0;
    if ( *(unsigned __int8 *)(a1 + 138) < 7u )
      v4 = *(_BYTE *)(a1 + 138);
    *(_BYTE *)(a1 + 138) = v4;
    *(_BYTE *)(a1 + 136) = byte_800EAA78[32 * v4];
  }
  else
  {
    *(_BYTE *)(a1 + 136) = *(_BYTE *)(a1 + 138);
  }
  v5 = *(_BYTE *)(a1 + 136);
  *(_DWORD *)(a1 + 292) = 0;
  result = v5 + 407;
  *(_WORD *)(a1 + 16) = result;
  return result;
}

