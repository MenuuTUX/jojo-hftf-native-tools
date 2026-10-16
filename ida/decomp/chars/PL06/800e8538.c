// sub_800E8538
int __fastcall sub_800E8538(int a1)
{
  int v1; // $a3
  int v2; // $a1
  int result; // $v0
  char v4; // $v0
  __int16 v5; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  if ( *(_BYTE *)(v2 + 506) == 8 && (result = (unsigned int)*(unsigned __int8 *)(v2 + 518) - 5 < 2) != 0
    || (result = 240, *(unsigned __int8 *)(v2 + 78) == 240) )
  {
    *(_BYTE *)(a1 + 1) = 0;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 140) != 0 && *(_BYTE *)(v2 + 521) == 0 || (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x20100 )
    {
      *(_BYTE *)(a1 + 1) = 1;
      if ( *(_BYTE *)(v2 + 6) != 2 || *(_BYTE *)(v2 + 356) != 1 )
      {
        v4 = *(_BYTE *)(v1 + 11);
        *(_BYTE *)(a1 + 11) = v4;
        if ( v4 != 0 )
          v5 = *(_WORD *)(v1 + 106) + 48;
        else
          v5 = *(_WORD *)(v1 + 106) - 48;
        *(_WORD *)(a1 + 106) = v5;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 0;
    }
    result = *(unsigned __int8 *)(v2 + 411);
    *(_WORD *)(a1 + 238) = result;
  }
  return result;
}

