// sub_800FBEA8
int __fastcall sub_800FBEA8(int a1)
{
  unsigned int v1; // $v1
  int result; // $v0
  int v3; // $v0
  char v4; // $v0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v0

  v1 = *(unsigned __int8 *)(a1 + 6);
  result = v1 < 2;
  if ( v1 == 1 )
  {
    v6 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v6;
    result = v6 << 16;
    if ( result == 0 )
    {
      result = *(unsigned __int8 *)(a1 + 6) + 1;
      *(_BYTE *)(a1 + 6) = result;
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 6) >= 2u )
  {
    result = 2;
    if ( v1 == 2 )
    {
      if ( (unsigned __int16)(*(_WORD *)(a1 + 106) + 240) < 0x361u )
      {
        result = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 104) = result;
      }
      else
      {
        v7 = *(unsigned __int8 *)(a1 + 5);
        *(_BYTE *)(a1 + 1) = 0;
        result = v7 + 1;
        *(_BYTE *)(a1 + 5) = result;
      }
    }
  }
  else if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    v3 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v3;
    result = v3 << 16;
    if ( result == 0 )
    {
      v4 = *(_BYTE *)(a1 + 6);
      v5 = *(unsigned __int8 *)(a1 + 4);
      *(_BYTE *)(a1 + 1) = 1;
      *(_BYTE *)(a1 + 6) = v4 + 1;
      result = *((unsigned __int8 *)dword_800FD0C8 + v5);
      *(_WORD *)(a1 + 14) = result;
    }
  }
  return result;
}

