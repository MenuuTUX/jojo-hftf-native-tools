// sub_800BB89C
BOOL __fastcall sub_800BB89C(int a1)
{
  __int16 v1; // $v1
  __int16 v2; // $v1

  v1 = *(_WORD *)(*(_DWORD *)(a1 + 304) + 28);
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v2 = *(_WORD *)(a1 + 106) - v1;
  else
    v2 = v1 + *(_WORD *)(a1 + 106);
  return (unsigned __int16)(*(_WORD *)(*(_DWORD *)(a1 + 368) + 106) - v2 + 8) < 0x10u;
}

