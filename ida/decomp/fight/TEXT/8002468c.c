// sub_8002468C
char *__fastcall sub_8002468C(int a1)
{
  int v2; // $a2
  int v3; // $v1
  _BYTE *v4; // $a0
  char *result; // $v0
  int v6; // $v1
  int v7; // $a0
  unsigned int v8; // $a1
  int v9; // $s0
  BOOL v10; // $v0
  int v11; // $v0
  int v12; // $a0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(char *)(a1 + 333);
  v4 = *(_BYTE **)(a1 + 264);
  result = (char *)(v3 & 0x80);
  if ( v3 != -1 )
  {
    if ( (v3 & 0x80) != 0 )
    {
      v6 = (char)v4[311];
      if ( v6 != 12 )
      {
        if ( v6 < 13 )
        {
          if ( v6 != 2 )
            return sub_8002462C(a1, *((unsigned __int16 *)dword_80054918 + (*(_BYTE *)(a1 + 333) & 0x7F)));
          if ( *(_BYTE *)(a1 + 5) == 2 )
            return (char *)sub_80024BF4((int)v4, 303);
          v7 = a1;
          if ( *(_BYTE *)(a1 + 314) != 0 )
            return sub_800241C0(v7, 315);
          return sub_800241C0(v7, 312);
        }
        if ( v6 != 17 )
          return sub_8002462C(a1, *((unsigned __int16 *)dword_80054918 + (*(_BYTE *)(a1 + 333) & 0x7F)));
      }
      if ( *(_BYTE *)(a1 + 5) == 2 )
        return (char *)sub_80024BF4((int)v4, 297);
      v7 = a1;
      if ( *(_BYTE *)(a1 + 314) != 0 )
        return sub_800241C0(v7, 315);
      return sub_800241C0(v7, 312);
    }
    v8 = *(unsigned __int8 *)(a1 + 333);
    v9 = *((unsigned __int16 *)dword_800548E8 + v8);
    v10 = v8 < 3;
    if ( v4[314] != 0 || (v10 = v8 < 3, v4[26] == 2) )
    {
      if ( v10 )
        v9 += 8;
    }
    v11 = v9 << 16;
    if ( (*(_BYTE *)(a1 + 5) == 2 || (v11 = v9 << 16, *(_BYTE *)(v2 + 5) == 2)) && v11 >> 16 < 64 )
    {
      LOWORD(v9) = v9 + 64;
      sub_80024B74(a1, v9);
      v12 = a1;
    }
    else if ( *(_BYTE *)(a1 + 333) == 7 )
    {
      sub_80024BF4((int)v4, 80);
      v12 = a1;
    }
    else
    {
      v12 = a1;
      if ( *(_BYTE *)(a1 + 314) != 0 )
        LOWORD(v9) = v9 + 32;
    }
    return sub_80024104(v12, v9);
  }
  return result;
}

