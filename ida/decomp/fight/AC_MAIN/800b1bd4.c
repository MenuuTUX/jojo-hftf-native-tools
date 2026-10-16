// sub_800B1BD4
BOOL __fastcall sub_800B1BD4(int a1)
{
  int v1; // $a3
  int v2; // $v0
  __int16 v3; // $a2
  unsigned int v4; // $a1

  v1 = *(_DWORD *)(a1 + 380);
  v2 = *(_DWORD *)(a1 + 384);
  v3 = *(_WORD *)(v1 + 106);
  v4 = *(unsigned __int16 *)(v2 + 106);
  if ( *(_BYTE *)(v2 + 517) == 0 )
    return false;
  if ( v4 < *(unsigned __int16 *)(v1 + 106) )
  {
    v3 = *(_WORD *)(v2 + 106);
    LOWORD(v4) = *(_WORD *)(v1 + 106);
  }
  return (unsigned __int16)(*(_WORD *)(a1 + 106) - v3) < (unsigned int)(unsigned __int16)(v4 - v3);
}

