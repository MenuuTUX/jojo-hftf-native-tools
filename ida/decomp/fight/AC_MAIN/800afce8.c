// sub_800AFCE8
int __fastcall sub_800AFCE8(int a1)
{
  int v1; // $a1

  *(_BYTE *)(a1 + 505) = *(_BYTE *)(a1 + 504);
  v1 = *(_DWORD *)(a1 + 368);
  if ( byte_80066CC4 != 0 )
  {
    if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 || (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
    {
      *(_BYTE *)(a1 + 504) = 0;
      return 1;
    }
  }
  else
  {
    if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
    {
      *(_BYTE *)(v1 + 504) = 1;
      *(_BYTE *)(a1 + 504) = 1;
      return 1;
    }
    if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
    {
      *(_BYTE *)(v1 + 504) = 0;
      *(_BYTE *)(a1 + 504) = 0;
      return 1;
    }
    *(_BYTE *)(v1 + 504) = -1;
  }
  *(_BYTE *)(a1 + 504) = -1;
  return 0;
}

