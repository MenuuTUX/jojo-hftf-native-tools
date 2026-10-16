// sub_800A25C4
char *__fastcall sub_800A25C4(int a1, int a2)
{
  char v3; // $v1
  int v4; // $v0
  int v5; // $v0
  int v6; // $v0
  char *result; // $v0
  char v8; // $v0
  __int16 v9; // $v0

  if ( (byte_80066C6B & 1) != 0 )
    v3 = BYTE2(dword_8006CEBC);
  else
    v3 = BYTE2(dword_8006CECC);
  if ( *(_DWORD *)(a1 + 12) != 0 )
  {
    if ( (v3 & 0x40) != 0 )
    {
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        --*(_WORD *)(a1 + 12);
        *(_WORD *)(a1 + 14) = 59;
        sub_8002438C(206);
      }
    }
    else if ( (v3 & 0x10) != 0 )
    {
      *(_WORD *)(a1 + 12) = 0;
      *(_WORD *)(a1 + 14) = 0;
      *(_WORD *)(a1 + 16) = 1;
      sub_8002438C(141);
    }
    else
    {
      v4 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v4;
      if ( v4 << 16 == 0 )
      {
        sub_8002438C(206);
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          --*(_WORD *)(a1 + 12);
          *(_WORD *)(a1 + 14) = 59;
        }
      }
    }
  }
  else
  {
    v5 = *(unsigned __int16 *)(a1 + 16) - 1;
    *(_WORD *)(a1 + 16) = v5;
    if ( v5 << 16 == 0 )
    {
      v6 = *(unsigned __int16 *)(a1 + 2);
      *(_DWORD *)(a1 + 4) = 2;
      *(_BYTE *)(a1 + 34) = 0;
      result = (char *)(v6 + 1);
      *(_WORD *)(a1 + 2) = (_WORD)result;
      *(_BYTE *)(a2 + 20) = 2;
      return result;
    }
  }
  if ( (*(_BYTE *)(a1 + 35) & 1) != 0 && (v8 = 1, (dword_8006CEBC & 0x8000000) != 0)
    || (*(_BYTE *)(a1 + 35) & 2) != 0 && (v8 = 2, (dword_8006CECC & 0x8000000) != 0) )
  {
    *(_BYTE *)(a1 + 34) = v8;
  }
  result = (char *)*(char *)(a1 + 34);
  if ( *(_BYTE *)(a1 + 34) != 0 )
  {
    *(_WORD *)(a1 + 4) = 2;
    v9 = *(_WORD *)(a1 + 2);
    *(_WORD *)(a1 + 6) = 1;
    *(_WORD *)(a1 + 2) = v9 + 1;
    return sub_8002438C(138);
  }
  return result;
}

