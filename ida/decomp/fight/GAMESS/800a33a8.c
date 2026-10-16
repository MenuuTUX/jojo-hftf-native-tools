// sub_800A33A8
int __fastcall sub_800A33A8(int a1)
{
  if ( *(_BYTE *)(a1 + 3) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      *(_WORD *)(a1 + 222) = -140;
      *(_WORD *)(a1 + 220) = -140;
      *(_WORD *)(a1 + 118) = 10;
      *(_WORD *)(a1 + 126) = 0;
      return 10;
    }
    else
    {
      *(_WORD *)(a1 + 118) = -10;
      *(_WORD *)(a1 + 126) = -140;
      return -140;
    }
  }
  else if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    *(_WORD *)(a1 + 222) = 160;
    *(_WORD *)(a1 + 220) = 160;
    *(_WORD *)(a1 + 118) = -4;
    *(_WORD *)(a1 + 126) = 104;
    return 104;
  }
  else
  {
    *(_WORD *)(a1 + 118) = 4;
    *(_WORD *)(a1 + 126) = 160;
    return 160;
  }
}

