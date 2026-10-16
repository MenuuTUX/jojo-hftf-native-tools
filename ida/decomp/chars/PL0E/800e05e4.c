// sub_800E05E4
int __fastcall sub_800E05E4(int a1)
{
  int v3; // $a0
  int v4; // $a1

  if ( sub_800E3058(a1, &dword_800E6670, a1 + 730) == 0 )
    return 0;
  if ( *(_WORD *)(a1 + 110) == 35 )
  {
    v3 = a1;
    if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
    {
      v4 = 5;
    }
    else
    {
      v4 = 3;
      if ( (*(_WORD *)(a1 + 460) & 0x2000) == 0 )
      {
        v3 = a1;
        v4 = 4;
      }
    }
    goto LABEL_16;
  }
  v3 = a1;
  if ( (*(_WORD *)(a1 + 460) & 0x4000) == 0 )
  {
    if ( (*(_WORD *)(a1 + 472) & 0x2000) != 0 )
    {
      v3 = a1;
      if ( *(_BYTE *)(a1 + 11) == 0 )
      {
        v4 = 6;
        goto LABEL_16;
      }
    }
    else
    {
      v3 = a1;
      if ( (*(_WORD *)(a1 + 472) & 0x8000) != 0 )
      {
        v4 = 6;
        if ( *(_BYTE *)(a1 + 11) != 0 )
          goto LABEL_16;
      }
    }
    v4 = 7;
    goto LABEL_16;
  }
  v4 = 8;
LABEL_16:
  sub_800E0998(v3, v4);
  return 1;
}

