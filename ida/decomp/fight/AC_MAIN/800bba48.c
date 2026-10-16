// sub_800BBA48
BOOL __fastcall sub_800BBA48(int a1)
{
  int v1; // $a2
  int v2; // $a1

  v1 = *(_DWORD *)(a1 + 368);
  v2 = *(unsigned __int16 *)(*(_DWORD *)(v1 + 304) + 28);
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v2 = -v2;
  return (unsigned int)(unsigned __int16)(*(_WORD *)(a1 + 106) - (v2 + *(_WORD *)(v1 + 106))) + 4 < 8;
}

