// sub_800E4FFC
int __fastcall sub_800E4FFC(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 517) != 0
    && *(_BYTE *)(v2 + 5) == 1
    && *(_BYTE *)(v2 + 6) == 0
    && *(_BYTE *)(v2 + 506) == 8
    && *(_BYTE *)(v2 + 518) == 10 )
  {
    if ( *(unsigned __int8 *)(a1 + 79) < (unsigned int)*(unsigned __int8 *)(v2 + 79) )
      sub_80026AFC(a1);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + *((_BYTE *)dword_800E5B80 + *(unsigned __int8 *)(a1 + 79) - 1);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    result = *(unsigned __int16 *)(v2 + 110);
    *(_WORD *)(a1 + 110) = result;
  }
  else
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

