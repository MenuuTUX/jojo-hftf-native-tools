// sub_800E8910
int __fastcall sub_800E8910(int a1)
{
  int v2; // $s0
  int v3; // $a0
  int result; // $v0
  int v5; // $a0
  char v6; // $v0
  char v7; // $v1
  char v8; // $v1

  if ( *(_BYTE *)(a1 + 3) == 2 )
  {
    v3 = *(_DWORD *)(a1 + 128);
    v2 = *(_DWORD *)(v3 + 368);
    if ( *(unsigned __int8 *)(v3 + 411) < 0x3Fu )
      *(_BYTE *)(v3 + 411) = 63;
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 128);
    v3 = *(_DWORD *)(v2 + 368);
  }
  if ( *(_BYTE *)(v3 + 506) != 9 || *(_BYTE *)(v3 + 518) != 0 || (result = 16711680, *(_BYTE *)(v3 + 6) == 2) )
  {
    v5 = *(_DWORD *)(v2 + 376);
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || *(_BYTE *)(v2 + 506) != 8 )
      *(_BYTE *)(v5 + 408) = 0;
    *(_BYTE *)(a1 + 140) = *(_BYTE *)(v5 + 408) | *(_BYTE *)(v2 + 517);
    ((void (__fastcall *)(int))off_800E9C84[*(unsigned __int8 *)(a1 + 3)])(a1);
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 && (unsigned int)*(unsigned __int8 *)(v2 + 506) - 8 < 2 )
    {
      if ( *(_BYTE *)(a1 + 3) != 0 )
        v6 = 2 * *(_BYTE *)(v2 + 310) + 39;
      else
        v6 = 2 * *(_BYTE *)(v2 + 310) + 38;
    }
    else
    {
      if ( (dword_800CD26C & 0xFFFF00) != 0x100
        || (unsigned int)(unsigned __int8)byte_800CD462 - 8 >= 2
        || (v7 = 0, *(_BYTE *)(v2 + 310) == 0) )
      {
        v7 = 4;
        if ( byte_800CD46D == 0 )
          v7 = 0;
      }
      if ( *(_BYTE *)(a1 + 3) != 0 )
        v8 = v7 + 39;
      else
        v8 = v7 + 38;
      v6 = 2 * *(_BYTE *)(v2 + 310) + v8;
    }
    *(_BYTE *)(a1 + 50) = v6;
    result = 47;
    if ( *(unsigned __int8 *)(a1 + 50) >= 0x30u )
      *(_BYTE *)(a1 + 50) = 47;
  }
  else
  {
    *(_BYTE *)(a1 + 1) = 0;
  }
  return result;
}

