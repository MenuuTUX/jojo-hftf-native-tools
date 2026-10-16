// sub_800AA380
int __fastcall sub_800AA380(int a1, int a2, int a3)
{
  char v4; // $t0
  int v5; // $v0
  int v6; // $a1
  int result; // $v0

  v4 = *(_BYTE *)(a3 + 5);
  v5 = *(unsigned __int8 *)(a2 + 6);
  v6 = *(_DWORD *)(a2 + 368);
  *(_BYTE *)(a2 + 7) = v4;
  if ( v5 == 1 && v4 == 22 || *(_WORD *)(a2 + 110) != 35 )
    return sub_800AA498(a1, a2);
  if ( *(_BYTE *)(a2 + 508) == 1 )
    *(_BYTE *)(a2 + 7) = 18;
  if ( *(_BYTE *)(a2 + 507) != 2 || *(_WORD *)(v6 + 110) == 35 )
  {
    *(_BYTE *)(v6 + 6) = *(_BYTE *)(a2 + 6);
    *(_BYTE *)(v6 + 7) = *(_BYTE *)(a2 + 7);
    *(_BYTE *)(v6 + 8) = *(_BYTE *)(a2 + 8);
    result = *(_DWORD *)(a2 + 264);
    *(_DWORD *)(v6 + 264) = result;
  }
  else
  {
    result = 256;
    if ( (*(_DWORD *)(v6 + 4) & 0xFFFF00) == 0x100 )
    {
      *(_DWORD *)(v6 + 264) = *(_DWORD *)(a2 + 264);
      *(_BYTE *)(v6 + 6) = *(_BYTE *)(a2 + 6);
      *(_BYTE *)(v6 + 7) = *(_BYTE *)(a2 + 7);
      *(_BYTE *)(v6 + 8) = *(_BYTE *)(a2 + 8);
      return sub_800A9DD0(a1, v6);
    }
  }
  return result;
}

