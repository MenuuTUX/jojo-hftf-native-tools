// sub_800BBA88
BOOL __fastcall sub_800BBA88(int a1)
{
  if ( (*(_DWORD *)(a1 + 512) & 0xFFFF0000) != 0 || *(_BYTE *)(a1 + 513) != 0 )
    return false;
  if ( *(_BYTE *)(a1 + 522) != 0 )
    return *(unsigned __int8 *)(a1 + 506) == 0xC;
  return false;
}

