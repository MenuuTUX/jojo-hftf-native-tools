// sub_800B912C
BOOL __fastcall sub_800B912C(int a1)
{
  int v1; // $a1
  BOOL result; // $v0

  v1 = *(_DWORD *)(a1 + 380);
  result = true;
  if ( *(_BYTE *)(a1 + 504) == 0 )
  {
    if ( *(_BYTE *)(v1 + 507) != 0 )
      v1 = *(_DWORD *)(a1 + 384);
    return (unsigned __int16)(*(_WORD *)(v1 + 106) - (*(_WORD *)(a1 + 106) - 64)) >= 0x81u;
  }
  return result;
}

