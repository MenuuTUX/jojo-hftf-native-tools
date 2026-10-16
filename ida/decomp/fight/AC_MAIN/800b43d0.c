// sub_800B43D0
void __fastcall sub_800B43D0(int a1)
{
  int v1; // $v1
  int v2; // $v0
  __int16 v3; // $a1
  int v4; // $v1
  int v5; // $v0

  *(_BYTE *)(*(_DWORD *)(a1 + 368) + 611) = 0;
  v1 = *(unsigned __int16 *)(a1 + 618);
  *(_BYTE *)(a1 + 611) = 0;
  if ( v1 != 0 )
  {
    v2 = *(unsigned __int16 *)(a1 + 620);
    *(_WORD *)(a1 + 620) = v2 - 1;
    if ( v2 << 24 <= 0 || (*(_WORD *)(a1 + 472) & 0x5000) != 0 )
      goto LABEL_16;
    if ( (*(_WORD *)(a1 + 474) & 0xF000) != 0 )
      return;
    v3 = *(_WORD *)(a1 + 482);
    if ( (v3 & 0xA000) == 0 )
      return;
    v4 = *(unsigned __int16 *)(a1 + 626);
    v5 = v3 & 0x8000;
    if ( v4 != 0x8000 )
      v5 = v3 & 0x2000;
    if ( v4 != v5 )
      goto LABEL_12;
    if ( *(_BYTE *)(a1 + 517) != 0 )
    {
      if ( *(_WORD *)(a1 + 110) != 35 && *(_BYTE *)(*(unsigned __int8 *)(a1 + 507) + *(_DWORD *)(a1 + 304) + 39) == 0 )
        goto LABEL_16;
    }
    else if ( *(_BYTE *)(a1 + 311) != 20 && *(_WORD *)(a1 + 110) != 35 )
    {
LABEL_16:
      sub_800B4654(a1);
      return;
    }
    *(_BYTE *)(a1 + 611) = 1;
    *(_WORD *)(a1 + 618) = 0;
    if ( *(_BYTE *)(a1 + 502) != 0 )
    {
      if ( (*(_WORD *)(a1 + 472) & 0x2000) == 0 )
      {
        *(_BYTE *)(a1 + 610) = 1;
        return;
      }
    }
    else if ( (*(_WORD *)(a1 + 472) & 0x8000) == 0 )
    {
      *(_BYTE *)(a1 + 610) = 1;
      return;
    }
    *(_BYTE *)(a1 + 610) = 0;
    return;
  }
  if ( (*(_WORD *)(a1 + 472) & 0x5000) == 0 && (*(_WORD *)(a1 + 482) & 0xA000) != 0 )
  {
    *(_WORD *)(a1 + 618) = 1;
LABEL_12:
    *(_WORD *)(a1 + 620) = 12;
    *(_WORD *)(a1 + 626) = *(_WORD *)(a1 + 482) & 0xA000;
  }
}

