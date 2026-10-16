// sub_800F7F48
int __fastcall sub_800F7F48(int a1)
{
  int v1; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  result = 1;
  if ( (*(_DWORD *)(v1 + 4) & 0xFFFF00) == 0x100 )
  {
    result = 1;
    if ( BYTE1(dword_80066CA8) == 0 )
    {
      result = 1;
      if ( *(_BYTE *)(v1 + 506) != 8 || *(_BYTE *)(v1 + 518) != 1 )
        return 0;
    }
  }
  *(_BYTE *)(a1 + 6) = 2;
  *(_WORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 316) = 0;
  *(_WORD *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 124) = -10240;
  return result;
}

