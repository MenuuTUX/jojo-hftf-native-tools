// sub_800C9E88
int __fastcall sub_800C9E88(int a1)
{
  unsigned int v2; // $v1
  int v3; // $a0
  unsigned __int8 *v4; // $v0
  int v5; // $v1
  int v6; // $v1
  char v7; // $v0
  __int16 v8; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 4);
  v3 = *(__int16 *)(a1 + 12);
  v4 = (unsigned __int8 *)dword_800CC078 + 22 * (v2 >> 1) + 2 * v3;
  v5 = *(unsigned __int8 *)(a1 + 4) >> 1;
  *(_WORD *)(a1 + 238) = *v4;
  LOWORD(v4) = *((unsigned __int8 *)dword_800CC078 + 22 * v5 + 2 * v3 + 1);
  v6 = *(unsigned __int8 *)(a1 + 6);
  *(_WORD *)(a1 + 240) = (_WORD)v4;
  if ( v6 != 0 )
  {
    if ( *(_WORD *)(a1 + 238) == 255 )
    {
      v7 = *(_BYTE *)(a1 + 5);
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(a1 + 5) = v7 + 1;
    }
    else if ( *(unsigned __int8 *)(a1 + 4) >> 1 == 3 )
    {
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v8 = *(_WORD *)(a1 + 106) - *((_WORD *)&dword_800CC984[-3] + *(__int16 *)(a1 + 12));
      else
        v8 = *(_WORD *)(a1 + 106) + *((_WORD *)&dword_800CC984[-3] + *(__int16 *)(a1 + 12));
      *(_WORD *)(a1 + 106) = v8;
    }
    else
    {
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    }
  }
  else if ( *(_WORD *)(a1 + 238) != 0 )
  {
    *(_BYTE *)(a1 + 6) = 1;
    *(_BYTE *)(a1 + 1) = 1;
  }
  result = *(unsigned __int16 *)(a1 + 12) + 1;
  *(_WORD *)(a1 + 12) = result;
  return result;
}

