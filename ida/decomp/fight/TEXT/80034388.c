// sub_80034388
int __fastcall sub_80034388(int a1)
{
  int v1; // $v1
  unsigned int v2; // $v1
  bool v3; // dc
  char v4; // $v1
  unsigned int v5; // $v1
  int v6; // $a1
  unsigned int v7; // $v1

  v1 = *(unsigned __int8 *)(a1 + 6);
  if ( v1 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 6) >= 2u )
    {
      if ( v1 == 2 )
      {
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          --*(_WORD *)(a1 + 12);
        }
        else
        {
          *(_BYTE *)(a1 + 6) = 3;
          *(_WORD *)(a1 + 114) = 10;
          *(_BYTE *)(a1 + 176) = -125;
        }
        goto LABEL_27;
      }
      goto LABEL_17;
    }
    if ( *(_BYTE *)(a1 + 6) != 0 )
    {
LABEL_17:
      v5 = *(unsigned __int16 *)(a1 + 238);
      v6 = 0;
      if ( v5 >= 2 )
      {
        *(_WORD *)(a1 + 238) = v5 - *(_WORD *)(a1 + 114);
        v6 = 1;
        if ( *(__int16 *)(a1 + 114) >= 4 )
          --*(_WORD *)(a1 + 114);
        if ( *(__int16 *)(a1 + 238) <= 0 )
          *(_WORD *)(a1 + 238) = 1;
      }
      v7 = *(unsigned __int16 *)(a1 + 240);
      if ( v7 < 0x7F )
      {
        *(_WORD *)(a1 + 240) = v7 + 4;
        ++v6;
        if ( (unsigned __int16)(v7 + 4) >= 0x80u )
          *(_WORD *)(a1 + 240) = 127;
      }
      if ( v6 << 24 == 0 )
        ++*(_BYTE *)(a1 + 5);
      goto LABEL_27;
    }
    *(_BYTE *)(a1 + 6) = 1;
    *(_WORD *)(a1 + 12) = 0;
    *(_WORD *)(a1 + 114) = 2;
  }
  v2 = *(unsigned __int16 *)(a1 + 238);
  if ( v2 < 0x40 )
  {
    v4 = *(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 12) = 10;
    *(_BYTE *)(a1 + 176) = 0;
    *(_BYTE *)(a1 + 6) = v4 + 1;
  }
  else
  {
    *(_WORD *)(a1 + 238) = v2 - *(_WORD *)(a1 + 114);
    v3 = *(unsigned __int16 *)(a1 + 238) >= 0x3Fu;
    *(_WORD *)(a1 + 114) += 2;
    if ( !v3 )
      *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = *(_WORD *)(a1 + 238);
  }
  ++*(_WORD *)(a1 + 12);
LABEL_27:
  *(_WORD *)(a1 + 106) = 192;
  *(_WORD *)(a1 + 110) = 128;
  return 128;
}

